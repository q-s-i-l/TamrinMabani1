#include <stdio.h>

int main(void){
int n;
int x;
printf("N and x pleaseeee\n");
int result = scanf("%d  %d", &n, &x);
if(result != 2){
printf("those are not ints thoooo T-T");
return 1;}

if(x<0){
    x = -x;
}
if(n<0){
    n = -n;
}
float e = 1;
float j = 1;
float z = 1;
for(int i=1; n>=i; i++){
    z = z*x;
    j=j*i;
    e = e + z/j;
}
printf("E=%f\n",e);
return 0;

}