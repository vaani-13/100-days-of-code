#include <stdio.h>
#include <stdlib.h>
struct Student{
    char name[50];
    int roll_no;
    float marks;
};
int main(){
    struct Student *s=(struct Student*)malloc(sizeof(struct Student));
    if(s==NULL){
        printf("Memory allocation failed\n");
        return 0;
    }
    printf("Enter name, roll number and marks: ");
    scanf("%s %d %f",s->name,&s->roll_no,&s->marks);
    printf("Name: %s\nRoll No: %d\nMarks: %.2f\n",s->name,s->roll_no,s->marks);
    free(s);
    return 0;
}
