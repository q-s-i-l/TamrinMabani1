#include <stdio.h>

int main(void){
int N;
printf("can I have an int good sir?:3\n");
int result = scanf("%d",&N);

if(result != 1){
printf("that's not an int sir");
return 1;}

int backup = N;
int backup2 = N;
int z = 1;
int sum = 0;
for(;N>0;N=N/10){

   int x = N % 10;
   for(int i=1;backup>0;i++){
    backup= backup/10;
     z = z * x;}
sum = sum + z;
z=1;
    backup = backup2;
}

if(sum==backup2){printf("it's an armstrong number");
return 0;}

printf("it's not an armstrong number");
return 0;
    
}