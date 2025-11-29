#include <stdio.h>
int main(){
    enum Months {JAN=1,FEB,MAR,APR,MAY,JUN,JUL,AUG,SEP,OCT,NOV,DEC};
    enum Months m;
    for(m=JAN;m<=DEC;m++){
        printf("%d: ",m);
        if(m==FEB) printf("28 or 29 days\n");
        else if(m==APR||m==JUN||m==SEP||m==NOV) printf("30 days\n");
        else printf("31 days\n");
    }
    return 0;
}
