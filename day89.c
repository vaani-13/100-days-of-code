#include <stdio.h>
int main(){
    enum Status {SUCCESS=100, FAILURE=200, TIMEOUT=300};
    printf("SUCCESS=%d\n",SUCCESS);
    printf("FAILURE=%d\n",FAILURE);
    printf("TIMEOUT=%d\n",TIMEOUT);
    return 0;
}
