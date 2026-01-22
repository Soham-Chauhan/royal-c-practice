#include<stdio.h>
#include<conio.h>

void addFun(int no1, int no2){
    int no1, no2, ans;
    printf("\nEnter No1: "),
    scanf("%d",&no1);
    printf("\nEnter No2: "),
    scanf("%d",&no2);
    

    //operation
    ans = no1 + no2;
    // result --- ans

    return ans;

}
int main(){
   int result;

   result = addFun();
}