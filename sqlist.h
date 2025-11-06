#ifndef SQLIST  //保护头文件
#define SQLIST

#include <stdlib.h>
#include <stdbool.h>

#define LIST_INIT_SIZE 100 
#define LIST_INCREMENT 10 
#define OVERFLOW false 

typedef int ElemType;

typedef struct tagSqlist { //给结构体提供一个暂时标签确保编译时不会报错 
    ElemType *elem; 
    int length; 
    int listsize; 
} Sqlist;

//函数声明
bool init_sqlist(Sqlist *L);
bool destroy_sqlist(Sqlist *L);
bool clear_sqlist(Sqlist *L);
bool is_empty(Sqlist *L);
int length_sqlist(Sqlist *L);
bool get_sqlist(Sqlist *L,int i,ElemType *e);
bool insert_sqlist(Sqlist *L,int i,ElemType e);
bool allocate_sqlist(Sqlist *L);
bool delete_sqlist(Sqlist *L,int i,ElemType *e);
int locate_sqlist(Sqlist *L,ElemType e);
bool prior_sqlist(Sqlist *L,ElemType cur_e,ElemType *pri_e);
bool next_sqlist(Sqlist *L,ElemType cur_e,ElemType *next_e);
bool traversal_sqlist(Sqlist *L);
bool populate_sqlist(Sqlist *L,int size,ElemType input[size]);

#endif
