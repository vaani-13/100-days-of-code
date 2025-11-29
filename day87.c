#include <stdio.h>
int main(){
    enum Role {ADMIN, USER, GUEST};
    enum Role r;
    for(r=ADMIN;r<=GUEST;r++){
        if(r==ADMIN) printf("Welcome Admin\n");
        else if(r==USER) printf("Welcome User\n");
        else if(r==GUEST) printf("Welcome Guest\n");
    }
    return 0;
}
