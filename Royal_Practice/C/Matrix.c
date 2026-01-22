#include<stdio.h>
#include<conio.h>
#define ROW 30
#define COL 30
int a[ROW][COL],b[ROW][COL],c[ROW][COL]={0};
int r1,c1,r2,c2;
void scanArray();
void displayArray();
void mult();
void add();
void sub();
void menu();

void main(){
    int i,j,k;
    int choice;

    scanArray();
    displayArray();

    while(i){
        menu();
        printf("\n Enter the Choice : ");
        scanf("%d",&choice);

        switch(choice){
            case 1: add();
                    break;
            
            case 2: sub();
                    break;

            case 3: mult();
                    break;
        }//end of switch
        getch();
    }//end of while
}

void menu(){
    printf("\n1------------ add");
    printf("\n2------------ sub");
    printf("\n3------------ multiply");
    printf("\n4------------ divide");
    printf("\n5------------ sort the array");
    printf("\n6------------ search the array");
    printf("\n7------------ exit");
}

void scanArray(){
    int i,j;
    printf("\nEnter the number of rowa and col you need for the first array");
    scanf("%d%d",&r1,&c1);
    printf("\nEnter the number of rowa and col you need for the second array");
    scanf("%d%d",&r2,&c2);

    if(r1>30 || c1>30 || r2>30 || c2>30){
        printf("\nThe size can not go above 30");
    }else{
        printf("\nEnter %d values for first matrix",r1*c1);
        for(i=0;i<r1;i++){
            for(j=0;j<c1;j++){
                printf("\nEnter the value of a[%d][%d]",i,j);
                scanf("%d",&a[i][j]);
            }//end of inner for
        }//end of outer for
        printf("\nEnter %d vlaues for 2nd matrix",r2*c2);

        for(i=0;i<r1;i++){
            
        }
    }
}