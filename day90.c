#include <stdio.h>
struct Person{
    char name[50];
    enum Gender {MALE,FEMALE,OTHER} gender;
};
int main(){
    struct Person p;
    printf("Enter name: ");
    scanf("%s",p.name);
    int g;
    printf("Enter gender (0-MALE,1-FEMALE,2-OTHER): ");
    scanf("%d",&g);
    p.gender=g;
    printf("Name: %s\n",p.name);
    if(p.gender==MALE) printf("Gender: MALE\n");
    else if(p.gender==FEMALE) printf("Gender: FEMALE\n");
    else if(p.gender==OTHER) printf("Gender: OTHER\n");
    return 0;
}
