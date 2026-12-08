#include <stdio.h>
#include <string.h>
struct StudentInfo{
    int id;
    char name[100];
    int rollno;
    float marks;
};
struct teacher{
    int id;
    char name[100];
};
int main(){
    int n;
    struct StudentInfo s1;
    struct teacher t1;
    s1.id=101;
    s1.rollno=789;
    s1.marks=97.63;
    strcpy(s1.name,"Amit");
    t1.id=4466;
    strcpy(t1.name,"Rahul");
    printf("Student Info are: ID:%d\nRoll No.:%d\nName:%s\nMarks:%f\n",s1.id,s1.rollno,s1.name,s1.marks);
    printf("Teacher Info: ID:%d\nName:%s\n",t1.id,t1.name);
}#include <stdio.h>
#include <string.h>
struct StudentInfo{
    int id;
    char name[100];
    int rollno;
    float marks;
};
struct teacher{
    int id;
    char name[100];
};
int main(){
    int n;
    struct StudentInfo s1;
    struct teacher t1;
    s1.id=101;
    s1.rollno=789;
    s1.marks=97.63;
    strcpy(s1.name,"Amit");
    t1.id=4466;
    strcpy(t1.name,"Rahul");
    printf("Student Info are: ID:%d\nRoll No.:%d\nName:%s\nMarks:%f\n",s1.id,s1.rollno,s1.name,s1.marks);
    printf("Teacher Info: ID:%d\nName:%s\n",t1.id,t1.name);
}