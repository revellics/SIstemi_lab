#pragma region Codice
#pragma region Includes
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#pragma endregion

#pragma region Define
#define MAX 100
#pragma endregion

#pragma region Struct
typedef struct dipendente
{
    int matricola;
    char cognome[MAX];
    int eta;
    struct dipendente *next;
}Dipendenti;
#pragma endregion

#pragma region Dichiarazione_Fuzioni
Dipendenti * addOnHead(Dipendenti* head, char cogn[], int eta);
Dipendenti * addOnTail(Dipendenti* head, char cogn[], int eta);
Dipendenti * addByPos(Dipendenti* head, char cogn[], int eta, int pos);
Dipendenti * delByPos(dipendenti* head, int pos);
Dipendenti * creaDipendente(char cogn[], int eta);
void ShowList(Dipendenti* head);
int contaNodi(Dipendenti* head);
void freeList(Dipendenti* head);
#pragma endregion

#pragma region Main
int main(void){
    Dipendenti* testa = NULL;
    srand(time(NULL));

    ShowList(testa);

    //inserimento in testa
    /*
    testa = addOnHead(testa, "Rossi", 34);
    testa = addOnHead(testa, "Atanasov", 45);
    testa = addOnHead(testa, "Bergese", 29);
    */
    
    //inserimenti in coda
    /*
    testa = addOnTail(testa, "Rossi", 34);
    testa = addOnTail(testa, "Atanasov", 45);
    testa = addOnTail(testa, "Bergese", 29);
    */

    //inserimento in posizione
    testa = addByPos(testa, "Rossi", 34, 2);
    testa = addByPos(testa, "Atanasov", 45, -10);
    testa = addByPos(testa, "Bergese", 29, 20);
    testa = addByPos(testa, "Calvo", 67, 2);

    ShowList(testa);
    //cancella in posizione
    testa = delByPos(testa, 1);
    ShowList(testa);
    
    freeList(&testa);
    ShowList(testa);


    return 0;
}
#pragma endregion

#pragma region Delete
Dipendenti * delByPos(dipendenti* head, int pos)
{
    Dipendenti *pAtt, *pPrec;
    if(pos<1)
        printf("Posizione non valida");
    if(pos == 1){
        pAtt = head;
        head = head->next;
        free(pAtt);
    }
    else{
        pPrec = head;
        for(int i=1;i<pos-1;i++)
            pPrec = pPrec->next;
        pAtt = pPrec->next;
        pPrec->next=pAtt->next;
        free(pAtt);
    }
    return head;
}

void freeList(Dipendenti ** head)
{
    Dipendenti *prox;
    while(*head != NULL){
        prox = (*head)->next;
        free(*head);
        *head = prox;
    }
}
#pragma endregion

#pragma region Aggiungi
Dipendenti * addByPos(Dipendenti* head, char cogn[], int eta, int pos)
{
    Dipendenti *new, *pizda;

    int cont = contaNodi(head);
    int i;

    if(pos <= 1 || head == NULL)
        head = addOnHead(head, cogn, eta);
    else{
        new = creaDipendente(cogn, eta);
        pizda = head;

        for(i = 1; (i < pos-1 && pizda->next != NULL); i++){
            pizda = pizda->next;
        }
        new->next = pizda->next;
        pizda->next = new;
    }


    return head;
}

Dipendenti * addOnHead(Dipendenti* head, char cogn[], int eta)
{
    Dipendenti *new = creaDipendente(cogn, eta);

    new->next = head;
    head = new;
    return head;
}

Dipendenti * addOnTail(Dipendenti* haed, char cogn[], int eta)
{
    Dipendenti *new = creaDipendente(cogn, eta);
    Dipendenti *pizda;

    if(head == NULL)
        head = new
    else{
        pizda = head;
        while(pizda->next != NULL)
            pizda = pizda-> next;
        pizda->next = new;
    }

    return head;
}
#pragma endregion

#pragma region Funzioni_Iniziali
Dipendenti* creaDipendente(char cogn[], int eta)
{
    Dipendenti* nodo;
    char matr[4];
    int i;

    for(i = 0; i < 2; i++)
        matr[i] = 'A'+(rand() % ('Z' - 'A' + 1));
    for(i = 2; i < 4; i++)
        matr[i] = '0' + rand() % 10;
    matr[4] = '\0';

    nodo = (Dipendenti*) malloc(sizeof(Dipendenti));
    strcpy(noodo->matricola, matr);
    strcpy(noodo->cognome, cogn);
    nodo->eta = eta;
    nodo->next = NULL;

    return nodo;
}

void ShowList(Dipendenti* head)
{
    Dipendenti *pizda = head;
    if(head==NULL)
        printf("Lista vuota!!\n");
    else{
        printf("Lista dipendenti\n");
        printf("Matr.\tCognome\t\tEta'\n");
        while(pizda != NULL){
            printf("%s\t%s\t\t%d\n", 
                    pizda->matricola, pizda->cognome, pizda->eta);
            pizda = pizda->next;
        }
    }
}

int contaNodi(Dipendenti* head)
{
    int cnt = 0;
    
    while(head != NULL){
        cont++;
        head -> head.next;
    }

    return cnt;
}
#pragma endregion
#pragma endregion Codice