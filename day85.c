#include <stdio.h>
int main(){
    enum Status {SUCCESS=10, FAILURE, TIMEOUT};
    enum Status s;
    for(s=SUCCESS;s<=TIMEOUT;s++)
        printf("%d\n",s);
    return 0;
}
