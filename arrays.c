#include<stdio.h>
int main()
{
    //Entering and printing values of an array 
    int size,i;
    printf("Enter the size of the array:- ");
    scanf("%d",& size);
    int array[size];
    printf("\nEnter array elements:\n");
    for(i=0;i<size;i++){
        printf(":-");scanf("%d",& array[i]);
    }
    printf("\nArray elements:\n");
    printf("[ ");
    for(i=0;i<size;i++){
        printf("%d ",array[i]);
    }
    printf("]");
   
    //Find the smallest number in the array
    printf("\n\nSmallest number in the array:  ");
    int smll;
    smll=array[0];
    for(i=1;i<size;i++){
        if(array[i]<smll)
            smll=array[i];
    }
    printf("%d",smll);
    
    //Find the largest number in the array
    printf("\n\nLargest number in the array:  ");
    int lrg;
    lrg=array[0];
    for(i=1;i<size;i++){
        if(array[i]>lrg)
            lrg=array[i];
    }
    printf("%d",lrg);
    
    //Duplicate number in the array
    printf("\n\nDuplicate numbers in the array:");
    int j,dupli,flag,reccure;
    for(i=0;i<size;i++){
        flag=0;
        dupli=array[i];
        reccure=0;
        for(j=0;j<i;j++){
            if(array[j]==dupli){
                reccure+=1;
                break;
            }
        }
        if(reccure>0)
            continue;
        for(j=0;j<size;j++){
            if(array[j]==dupli){
                flag+=1;
            }
        }
        if(flag>1){
            printf("\n%d ",dupli);printf("- %d duplicate(s).",flag-1);
        }
        else{
            printf("\n%d ",dupli);printf("- no duplicate(s).");
        }
    }  
    
    //Reverse the array
    printf("\n\nReverse of the array:[ ");
    for(i=size-1;i>=0;i--){
       printf("%d ",array[i]); 
    }
    printf("]");  
    
}