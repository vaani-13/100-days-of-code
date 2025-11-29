#include <stdio.h>
int main(){
    enum Status {SUCCESS, FAILURE, TIMEOUT};
    enum Status s;
    for(s=SUCCESS;s<=TIMEOUT;s++){
        if(s==SUCCESS) printf("Operation was successful\n");
        else if(s==FAILURE) printf("Operation failed\n");
        else if(s==TIMEOUT) printf("Operation timed out\n");
    }
    return 0;
}
