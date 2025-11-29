#include <stdio.h>
int main(){
    enum Traffic {RED, YELLOW, GREEN};
    enum Traffic t;
    for(t=RED;t<=GREEN;t++){
        if(t==RED) printf("Stop\n");
        else if(t==YELLOW) printf("Wait\n");
        else if(t==GREEN) printf("Go\n");
    }
    return 0;
}
