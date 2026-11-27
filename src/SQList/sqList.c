#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>


typedef struct {
    int *data;
    int MaxSize;
    int length;
} SeqList;//动态顺序表
//typedef 起别名，可以用SeqList代替struct SeqList
/*
不用typedef的写法
struct SeqList {
    ~~~~~
}
下面使用要
struct SeqList L;
*/

// 初始化
SeqList IniList(int maxSize)
{
    SeqList L;
    L.data = (int *)malloc(sizeof(int) * maxSize);//L.data为申请到的内存的首地址
    L.MaxSize = maxSize;
    L.length = 0;
    return L;
}
/*
// 传入结构体的指针，在函数内部直接修改实参
void InitList(SeqList *L, int maxSize) {
    if (L == NULL) return;
    
    L->data = (int *)malloc(sizeof(int) * maxSize);
    if (L->data == NULL) return; // 防止 malloc 失败
    
    L->MaxSizeStatic = maxSize;
    L->length = 0;
}
// 调用方式：SeqList myList; InitList(&myList, 100);

*/
bool IncreaseSize(SeqList *L,int increment){
    int *p = L->data;
    L->data=(int *)(malloc(sizeof(int)*(L->MaxSize+increment)));
    for(int i=0;i<L->length;i++){
        L->data[i]=p[i];
    }
    L->MaxSize+=increment;
    free(p);
return true;
}

bool ListInsert(SeqList *L, int i, int e){
    if(i<1||i>L->length+1)
        return false;
    if(L->length>=L->MaxSize)
        return false;
    for(int j=L->length;j>=i;j--){
        L->data[j]=L->data[j-1];
    }
    L->data[i-1]=e;
    return true;
    }

bool ListDelete(SeqList *L, int i, int *e){
     if(i<1||i>L->length)
        return false;
    *e=L->data[i-1];
    for(int j=i;j<L->length;j++)
        L->data[j-1]=L->data[j];
    L->length--;
    return true;
}
int GetElem(SeqList *L, int i){
    if(i<1||L->length)
        return -1;
    return L->data[i-1];
}

int LocateElem(SeqList *L, int e){
    for(int i=0;i<L->length;i++){
        if(L->data[i]==e)
            return i+1;
    return 0;
    }
}

void PrintListStatus(SeqList *L) {
    printf("当前顺序表状态: 容量=%d, 长度=%d, 元素=[", L->MaxSize, L->length);
    for (int i = 0; i < L->length; i++) {
        printf("%d", L->data[i]);
        if (i < L->length - 1) printf(", ");
    }
    printf("]\n");
}
int main() {
    // 1. 测试初始化
    printf("===== 测试初始化 =====\n");
    SeqList myList = IniList(3); // 初始容量为3
    PrintListStatus(&myList);
    
    // 2. 测试插入操作
    printf("\n===== 测试插入操作 =====\n");
    printf("尝试插入元素 10, 20, 30...\n");
    ListInsert(&myList, 1, 10);
    ListInsert(&myList, 2, 20);
    ListInsert(&myList, 3, 30);
    PrintListStatus(&myList);
    
    // 3. 测试扩容操作
    printf("\n===== 测试扩容操作 =====\n");
    printf("尝试插入第4个元素（需要扩容）...\n");
    IncreaseSize(&myList, 2); // 扩容2个单位
    printf("扩容后状态: ");
    PrintListStatus(&myList);
    ListInsert(&myList, 4, 40);
    PrintListStatus(&myList);
    
    // 4. 测试获取元素
    printf("\n===== 测试获取元素 =====\n");
    int elem = GetElem(&myList, 2);
    printf("获取第2个位置的元素: %d\n", elem);
    
    // 5. 测试查找元素
    printf("\n===== 测试查找元素 =====\n");
    int pos = LocateElem(&myList, 30);
    printf("元素30的位置: %d\n", pos);
    pos = LocateElem(&myList, 99);
    printf("元素99的位置: %d (0表示未找到)\n", pos);
    
    // 6. 测试删除操作
    printf("\n===== 测试删除操作 =====\n");
    int deletedValue;
    ListDelete(&myList, 2, &deletedValue);
    printf("删除第2个位置的元素: %d\n", deletedValue);
    PrintListStatus(&myList);
    
    // 7. 测试边界情况
    printf("\n===== 测试边界情况 =====\n");
    
    // 7.1 测试非法插入位置
    printf("测试在位置0插入...\n");
    if (!ListInsert(&myList, 0, 99)) {
        printf("插入失败：位置非法\n");
    }
    
    // 7.2 测试非法删除位置
    printf("测试删除位置100...\n");
    if (!ListDelete(&myList, 100, &deletedValue)) {
        printf("删除失败：位置非法\n");
    }
    
    // 7.3 测试获取非法位置的元素
    printf("获取第0个位置的元素: %d\n", GetElem(&myList, 0));
    printf("获取第100个位置的元素: %d\n", GetElem(&myList, 100));
    
    // 8. 测试顺序表已满时的插入
    printf("\n===== 测试顺序表已满 =====\n");
    printf("当前状态: ");
    PrintListStatus(&myList);
    printf("尝试在表尾插入一个新元素...\n");
    if (!ListInsert(&myList, 4, 99)) {
        printf("插入失败：顺序表已满\n");
    }
    
    // 9. 最终状态
    printf("\n===== 最终状态 =====\n");
    PrintListStatus(&myList);
    
    // 10. 释放内存
    free(myList.data);
    printf("\n内存已释放\n");
    
    return 0;
}
    
