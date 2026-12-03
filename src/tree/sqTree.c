#define MaxSize 100
#include <stdio.h>

typedef struct
{
    int length;
    int data[MaxSize+1];
}sqTree;

void sqTreeInit(sqTree *tree){
    tree->length = 0;
    for(int i = 0; i < MaxSize; i++){
        tree->data[i] = 0;
    }
}

void setNode(sqTree *tree, int data, int index){
    tree->data[index] = data;
    tree->length++;
}

void getNode(sqTree *tree, int index){
    printf("%d\n", tree->data[index]);
}

void setLeftChild(sqTree *tree, int index, int data){
    tree->data[index*2] = data;
    tree->length++;
}

void setRightChild(sqTree *tree, int index, int data){
    tree->data[index*2+1] = data;
    tree->length++;
}

void getLeftChild(sqTree *tree, int index){
    printf("%d\n", tree->data[index*2]);
}

void getRightChild(sqTree *tree, int index){
    printf("%d\n", tree->data[index*2+1]);
}

void getParent(sqTree *tree, int index){
    if (index==1)
    {
        printf("no parent\n");
    }
    
    printf("%d\n", tree->data[index/2]);
}

int main(){
    sqTree tree;
    sqTreeInit(&tree);
    setNode(&tree, 1, 1);
    setNode(&tree, 2, 2);
    setNode(&tree, 3, 3);
    getNode(&tree, 1);
    return 0;
}