#include<iostream>
using namespace std;
//结构体中指针运用
struct student
{
    string name;
    int age;
} ;



int main()
{
    struct student s1={"张三",18};

    struct student *p=&s1;

    cout<< p->age << p->name<<endl;
    





    system("pause");
    return 0;
}