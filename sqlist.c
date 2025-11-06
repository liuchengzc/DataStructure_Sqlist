#include "sqlist.h"
#include <stdio.h>

//1.初始化顺序表
bool init_sqlist(Sqlist *L){
    L->elem = (ElemType *)malloc(LIST_INIT_SIZE * sizeof(ElemType));
    if (!L->elem) exit(OVERFLOW);
    L->length = 0;
    L->listsize = LIST_INIT_SIZE;
    return true;
}

//2.销毁顺序表
bool destroy_sqlist(Sqlist *L){
    if (L->elem){
        free(L->elem);
        L->elem = NULL;
        return true;
    } 
}

//3.清空顺序表 
bool clear_sqlist(Sqlist *L){
    L->length = 0;
}

//4.判断顺序表是否为空
bool is_empty(Sqlist *L){
    return L->length == 0;
}

//5.获取顺序表长度
int length_sqlist(Sqlist *L){
    return L->length;
}

//6.获取i处元素，并用e返回
bool get_sqlist(Sqlist *L,int i,ElemType *e){
    if (i < 1 || i > L->length){
        return false;
    }
    *e = L->elem[i - 1];
    return true;
}

//7.在i处插入元素e 
bool insert_sqlist(Sqlist *L,int i,ElemType e){
    ElemType *insert_pos, *end_pos, *p;

    if (i < 1 || i > L->length + 1){
        return false;
    }
    if (L->length >= L->listsize){
        allocate_sqlist(L);
    }
    insert_pos = &(L->elem[i - 1]);
    end_pos = &(L->elem[L->length - 1]);
    for (p = end_pos;p >= insert_pos;p--){
        *(p + 1) = *p;
    }
    *insert_pos = e;
    L->length++;
    return true;
}

//8.分配额外空间
bool allocate_sqlist(Sqlist *L){
    ElemType *newbase;

    newbase = (ElemType *)realloc(L->elem,(L->listsize + LIST_INCREMENT) * sizeof(ElemType));
    if (!newbase){
        exit(OVERFLOW);
    }
    L->elem = newbase;
    L->length += LIST_INCREMENT;
    return true;
}

//9.删除线性表中第i个元素
bool delete_sqlist(Sqlist *L,int i,ElemType *e){
    ElemType *del_pos, *end_pos, *p;

    if (i < 1 || i > L->length){
        return false;
    }
    *e = L->elem[i -1];
    del_pos = &(L->elem[i - 1]);
    end_pos = &(L->elem[L->length - 1]);
    for (p = del_pos;p < end_pos;p++){
        *p = *(p + 1);
    }
    L->length--;
    return true;
}

//10.返回元素e的位置
int locate_sqlist(Sqlist *L,ElemType e){
    for (int i = 0;i < L->length;i++){
        if (L->elem[i] == e){
            return i + 1;
        }
    }
    return -1;
}

//11.查找e的前驱
bool prior_sqlist(Sqlist *L,ElemType cur_e,ElemType *pri_e){
    int i;

    if (L->elem[0] == cur_e){
        return false;
    }
    for (i = 0;i < L->length;i++){
        if (L->elem[i] == cur_e){
            *pri_e = L->elem[i - 1];
            return true;
        }
    }
    return false;
}

//12.查找后继节点
bool next_sqlist(Sqlist *L,ElemType cur_e,ElemType *next_e){
    int i;

    if (L->elem[L->length - 1] == cur_e){
        return false;
    }
    for (i = 0;i < L->length;i++){
        if (L->elem[i] == cur_e){
            *next_e = L->elem[i + 1];
            return true;
        }
    }
    return false;
}

//13.历遍并打印顺序表
bool traversal_sqlist(Sqlist *L){
    for (int i = 0;i < L->length;i++){
        printf(" (%d).%d ",i + 1,L->elem[i]);
        if (i != L->length){
            printf("->");
        }
    }
}

//14.从头部填充列表
bool populate_sqlist(Sqlist *L,int size,ElemType input[size]){
    for (int i = 0;i < size;i++){
        insert_sqlist(L,i + 1, input[i]);
    }
    return true;
}
