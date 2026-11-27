#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct nodeList{
    int data;
    struct nodeList *next;
}nodeList;

bool initList(nodeList *P){
    if(P==NULL)
        return false;
    P->data=0;
    P->next=0;
    return true;

}

bool listInsert(nodeList *P,int i,int data){
    if(i<1)
        return false;
    if(i==1){
        nodeList *Q=(nodeList *)(malloc(sizeof(nodeList)));
        Q->next=P->next;
        P->next=Q;
        Q->data=P->data;
        P->data=data;
        return true;
    }
    if(i>1){
         nodeList *Q=(nodeList *)(malloc(sizeof(nodeList)));
         int j =0;
         nodeList *T=P;
         while(j<i-2 && T!=NULL){
            T=T->next;
            j++;
         }
         if(T==NULL)
            return false;
        Q->next=T->next;
        T->next=Q;
        Q->data=data;
        return true;

    }
    
}