#include <stdio.h>
#include "functions.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *ptr;
    char choice;

    printf("Enter number of Element: ");
    scanf("%d", &n);

    ptr = (int*)malloc(n* sizeof(int));

    if(ptr == NULL){
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("enter value: \n");
    for(i = 0; i < n; i++){
        scanf("%d", ptr + i);
    }

    printf("Values are: ");
    displayData(ptr,n);

    printf("\nDo you want to add more elements? (Y/N): ");
    scanf("%d", &choice);

    if (choice == 'Y' || choice == 'N')
    {
            int extra;

            printf("how many element do you want to add?: ");
            scanf("%d",&extra);

            int *temp=realloc(ptr,(n + extra) * sizeof(int));
            if (temp == NULL)
            {
                printf("Reallocation Failed\n");
            }else{
                ptr = temp;
                printf("Enter addition Elements: ");
                for(i = n; i < n; i++){
                    scanf("%d", ptr + i);
                }
                n = n + extra;
                printf("Updated Elements: \n");
                displayData(ptr, n);
            }
    }

    free(ptr);

    return 0; 


}
