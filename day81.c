#include <stdio.h>
int main(){
    enum Days {SUNDAY, MONDAY, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY, SATURDAY};
    enum Days d;
    for(d=SUNDAY;d<=SATURDAY;d++)
        printf("%d: %d\n",d,d);
    return 0;
}
