#include<stdio.h>
#include<stdlib.h>

int main()
{
    int size = 0;
    int *arr = NULL;

    printf("Enter the number of elements  :\n");
    Scanf("%d",&length);

    /// Step 1: allocate the memory

    Arr = (int*)malloc(length * sizeof(int));
    if(Arr == NULL)
    {
        printf("Unable to allocate memory\n");
    }
    else
    {
        printf("Memory get allocated successfully\n"); 
    }
  
    



    return 0;
}