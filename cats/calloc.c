#include <stdio.h>
#include "function.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *ptr;

    printf("Enter number of elements:");
    scanf("%d", &n);

    ptr = (int*)calloc(n, sizeof(int));

    if(ptr == NULL){
        printf("memory allocation failed!");

        return 1;
    }

    printf("\nInitial Value (after calloc):");
    displayData(ptr,n);

    printf("\nEnter Value:");
    for(i = 0; i < n; i++){
        scanf("%d", ptr + i);

    }
    printf("\nValue are: ");
    displayData(ptr,n);

    free(ptr);

    return 0;
}