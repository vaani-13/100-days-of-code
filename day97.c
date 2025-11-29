#include <stdio.h>
struct Employee{
    char name[50];
    int id;
    float salary;
};
int main(){
    FILE *fp=fopen("employee.dat","wb");
    if(fp==NULL){
        printf("Error creating file\n");
        return 0;
    }
    struct Employee e;
    printf("Enter name, id and salary: ");
    scanf("%s %d %f",e.name,&e.id,&e.salary);
    fwrite(&e,sizeof(struct Employee),1,fp);
    fclose(fp);
    fp=fopen("employee.dat","rb");
    if(fp==NULL){
        printf("Error opening file\n");
        return 0;
    }
    fread(&e,sizeof(struct Employee),1,fp);
    printf("Employee Details:\nName: %s\nID: %d\nSalary: %.2f\n",e.name,e.id,e.salary);
    fclose(fp);
    return 0;
}
