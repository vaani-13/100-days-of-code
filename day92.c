#include <stdio.h>
struct Student{
    char name[50];
    int roll_no;
    float marks;
};
int main(){
    struct Student s[5];
    for(int i=0;i<5;i++){
        printf("Enter name, roll number and marks of student %d: ",i+1);
        scanf("%s %d %f",s[i].name,&s[i].roll_no,&s[i].marks);
    }
    printf("Student Details:\n");
    for(int i=0;i<5;i++){
        printf("Name: %s, Roll No: %d, Marks: %.2f\n",s[i].name,s[i].roll_no,s[i].marks);
    }
    return 0;
}
