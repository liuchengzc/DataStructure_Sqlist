#include <stdio.h>
#include "sqlist.h"

bool main(void){

    Sqlist num_list;

    init_sqlist(&num_list);

    for (int i =1;i <= 10;i++){
        insert_sqlist(&num_list,i,i*10);
    }

    traversal_sqlist(&num_list);

    return 0;
}
