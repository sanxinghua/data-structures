#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct nodeList{
    int data;
    struct nodeList *next;
}nodeList;

bool listInsert(nodeList **P,int i,int data){
    if(i<1)
        return false;
    if(i==1){
        nodeList *Q=(nodeList *)(malloc(sizeof(nodeList)));
        if(Q==NULL)
            return false;
        Q->data = data;
        Q->next = *P;
        *P = Q;
        return true;
    }
    if(i>1){
         nodeList *Q=(nodeList *)(malloc(sizeof(nodeList)));
         if(Q==NULL)
            return false;
         int j =0;
         nodeList *T=*P;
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
    return true;
    
}

bool listDelete(nodeList **P,int i){
    if(P==NULL)
        return false;
    if(i<1)
        return false;
    if(i==1){
        nodeList *Q=*P;
        *P=Q->next;
        free(Q);
        return true;
    }
    if(i>1){
        nodeList *Q=*P;
        int j=0;
        while(j<i-2 && Q!=NULL){
            Q=Q->next;
            j++;
        }
        if(Q==NULL)
            return false;
        nodeList *T=Q;
        Q->next=Q->next->next;
        free(T->next);
        return true;

    }
    return true;
}

bool printList(nodeList *P){
    if(P==NULL)
        return false;
    while(P!=NULL){
        printf("%d ",P->data);
        P=P->next;
    }
    printf("\n");
    return true;
}

int main(){
    nodeList *P=NULL;
    listInsert(&P,1,1);
    listInsert(&P,2,2);
    listInsert(&P,3,3);
    printList(P);
    listDelete(&P,1);
    printList(P);
    return 0;
}