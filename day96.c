#include <stdio.h>
struct Date{
    int day,month,year;
};
struct Employee{
    char name[50];
    int id;
    float salary;
    struct Date joining;
};
int main(){
    struct Employee e;
    printf("Enter name, id, salary: ");
    scanf("%s %d %f",e.name,&e.id,&e.salary);
    printf("Enter joining date (dd mm yyyy): ");
    scanf("%d %d %d",&e.joining.day,&e.joining.month,&e.joining.year);
    printf("Employee Details:\nName: %s\nID: %d\nSalary: %.2f\nJoining Date: %02d-%02d-%d\n",
           e.name,e.id,e.salary,e.joining.day,e.joining.month,e.joining.year);
    return 0;
}
