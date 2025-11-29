#include <stdio.h>
struct Student{
    char name[50];
    int roll_no;
    float marks;
};
void printStudent(struct Student s){
    printf("Name: %s\nRoll No: %d\nMarks: %.2f\n",s.name,s.roll_no,s.marks);
}
int main(){
    struct Student s;
    printf("Enter name, roll number and marks: ");
    scanf("%s %d %f",s.name,&s.roll_no,&s.marks);
    printStudent(s);
    return 0;
}
