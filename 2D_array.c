#include<stdio.h>
int main()
{   //Defining a 2D array and entering values in it.
    int siz_row,siz_colum,i,j;
    printf("Enter the size of the 2D array");
    printf("\n\nNumber of rows: ");scanf("%d",& siz_row);
    printf("Number of columns: ");scanf("%d",& siz_colum);
    int array[siz_row][siz_colum];
    printf("\nEnter the array values\n");
    for (i=0;i<siz_row;i++){
        for (j=0;j<siz_colum;j++){
            printf(":-");scanf("%d",& array[i][j]);
            
        }
    }
    printf("\nArray:");
    for (i=0;i<siz_row;i++){
        printf("\n");
        for (j=0;j<siz_colum;j++){
            printf(" %d ",array[i][j]);
            
        }
    }
    
    
    //Transpose of the 2D array. 
    printf("\n\nTranspose of the array:");
    for (i=0;i<siz_row;i++){
        printf("\n");
        for (j=0;j<siz_colum;j++){
            printf(" %d ",array[j][i]);
            
        }
    }

    
    //Finding duplicates in a 2D array and displaying it's count along with it's index
    printf("\n");
    int flag,dup,k,l,recount,Total_dups;
    Total_dups=0;
    for (i=0;i<siz_row;i++){
        for (j=0;j<siz_colum;j++){
            dup=array[i][j];
            recount=0;
            flag=0;
            for (k=0;k<=i;k++){
                for (l=0;l<=j;l++){
                    if (array[k][l]==dup){
                        recount+=1;
                        continue;
                    }
                }
            }
            if (recount>1)
                continue;
            else{
                for (k=i;k<siz_row;k++){
                    for (l=j;l<siz_colum;l++){
                        if(array[k][l]==dup)
                            flag+=1;
                    }
                }
            if(flag>1){
                printf("\n%d - %d duplicate(s)",dup,flag-1);
                printf(" Index of the dup(s): ");
                for (k=i;k<siz_row;k++){
                    for (l=j;l<siz_colum;l++){
                        if(array[k][l]==dup){
                            printf("(%d,%d), ",k,l);
                            Total_dups+=1;

                            }
                        }
                    }
                }
                
            }
        }

    }
    printf("\n\nTotal dups in the array: %d",Total_dups); 
}