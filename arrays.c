#include<stdio.h>
int main()
{
    //Entering and printing values of an array 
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
    //Find the smallest number in the array
    printf("\nSmallest number in the array:  ");
    int smll;
    smll=array[0];
    for(i=1;i<size;i++){
        if(array[i]<smll)
            smll=array[i];
    }
    printf("%d",smll);
     //Find the largest number in the array
    printf("\nLargest number in the array:  ");
    int lrg;
    lrg=array[0];
    for(i=1;i<size;i++){
        if(array[i]>lrg)
            lrg=array[i];
    }
    printf("%d",lrg);
    
}