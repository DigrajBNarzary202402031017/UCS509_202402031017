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


    //Printing the 1D array
    printf("\nArray:\n");
    printf("[ ");
    for(i=0;i<size;i++){
        printf("%d ",array[i]);
    }
    printf("]");


    //Duplicate number in the array
    printf("\n\nDuplicate(s) in the array:\n");
    int j,dupli,flag,reccure,Total_dup;
    Total_dup=0;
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
        for(j=i;j<size;j++){
            if(array[j]==dupli){
                flag+=1;   
            }
        }
        if(flag>1){
            printf("\n%d ",dupli);printf("- %d duplicate(s).",flag-1);
            printf(" Index of the dup(s): ");
            for(j=i+1;j<size;j++){
                if(array[j]==dupli){
                    printf("%d, ",j);
                    Total_dup+=1;
                }
            } 
        }
        
    }
    printf("\n\nTotal dups in the array: %d",Total_dup);  
}