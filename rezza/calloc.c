#include <stdio.h>
#include "function.h"
#include <stdlib.h>

int main (){
    int n, i;
    int *ptr;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    ptr = (int*)calloc (n, sizeof(int));

    if(ptr == NULL){
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Initial values (after calloc): ");
    displayDT(ptr,n);

    printf("\nEnter value:\n");
    for(i = 0; i < n; i++){
        scanf("%d", ptr + i);
    }

    printf("Output: ");
    displayDT(ptr, n);

    free(ptr);

    return 0;

}