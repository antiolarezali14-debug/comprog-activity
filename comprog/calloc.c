#include <stdio.h>
#include "functions.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *ptr;

    printf("Enter number of Element: ");
    scanf("%d", &n);

    ptr = (int*)calloc(n, sizeof(int));

    if(ptr == NULL){
        printf("Memory allovation failed\n");
        return 1;
    }

    printf("\nInitial value (after calloc): ");
    displayData(ptr, n);
    
    printf("Enter value: \n");
    for(i = 0; i < n; i++){
        scanf("%d",ptr + i);

    }
    printf("The numbers are: ");
    displayData(ptr, n);

    free(ptr);

    return 0;


}    