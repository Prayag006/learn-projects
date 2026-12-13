#include<stdio.h>
struct Student
{
    int id;
    int marks;
};

int main()
{
    struct Student s1,s2,s3;
    s1.id = 1;
    s1.marks = 99;
    s2.id = 2;
    s2.marks = 98;
    s3.id = 3;
    s3.marks = 97;
    printf("%d",s1.id);
}