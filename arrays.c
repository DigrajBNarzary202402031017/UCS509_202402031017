#include<stdio.h>
int main()
{
    int size,i;
    printf("Enter the size of the array:\n");
    printf(":-");scanf("%d",& size);
    int array[size];
    printf("Enter array elements:\n");
    for(i=0;i<size;i++){
        printf(":-");scanf("%d",& array[i]);
    }
    printf("Array elements:\n");
    printf("[ ");
    for(i=0;i<size;i++){
        printf("%d ",array[i]);
    }
    printf("]");

}