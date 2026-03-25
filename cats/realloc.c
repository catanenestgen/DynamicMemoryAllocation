#include <stdio.h>
#include "function.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *ptr;
    char choice;

    printf("Enter number of elements:");
    scanf("%d", &n);

    ptr = (int*)malloc(n * sizeof(int));

    if(ptr == NULL){
        printf("memory allocation failed!");

        return 1;
    }

    printf("Enter Value: \n");
    for(i = 0; i < n; i++){
        scanf("%d", ptr + i);

    }
    printf("Value are: ");
    displayData(ptr,n);

    printf("\nDo you want to continue? (y/n):");
    scanf(" %c", &choice);

    if(choice == 'Y' || choice == 'y')
    {
        int extra;
        printf("How many elements do you want to add?:");
        scanf("%d", &extra);

        int* temp=realloc(ptr,(n + extra) * sizeof(int));
        if(temp == NULL)
        {
            printf("Rellocation Failed!");
        }else{
            ptr = temp;
            printf("\nEnter addtional elements: ");
            for(i = n; i < n + extra; i++){
                scanf(" %d", ptr + i);
            }
            n = n + extra;
            printf("\nUpdated Elements:");
            displayData(ptr, n);
        }

    }else{
        printf("Exiting Program");
    }

    

    free(ptr);

    return 0;
}