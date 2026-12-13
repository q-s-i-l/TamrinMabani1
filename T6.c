#include <stdio.h>

int main(void){
int N1;
int N2;
printf("give me two ints vrooo");
int result = scanf("%d  %d", &N1, &N2);
if(result != 2){
printf("those are not ints thoooo");
return 1;
}
if(N1<0){
    N1 = -N1;
}
if(N2<0){
    N2 = -N2;
}
int backup1 = N1;
int backup2 = N2;

while(N2!=0){
int temp = N1 % N2;
N1 = N2;
N2 = temp;
}
int BMM = N1;
int KMM = (backup1/BMM)* backup2;


printf("here honey BMM:%d KMM:%d\n",BMM,KMM);
return 0;
}