#include <stdio.h>
struct Student{
    char name[50];
    int roll_no;
    float marks;
};
int main(){
    struct Student s;
    struct Student *p=&s;
    printf("Enter name, roll number and marks: ");
    scanf("%s %d %f",p->name,&p->roll_no,&p->marks);
    printf("Student Details:\nName: %s\nRoll No: %d\nMarks: %.2f\n",p->name,p->roll_no,p->marks);
    printf("Enter new marks: ");
    scanf("%f",&p->marks);
    printf("Updated Marks: %.2f\n",p->marks);
    return 0;
}
