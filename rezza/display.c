#include "function.h"
#include <stdio.h>

void displayDT(int *ptr, int size){
    int i;

    for (i = 0; i < size; i++){
        printf("%d", *(ptr + i));
    }
}
