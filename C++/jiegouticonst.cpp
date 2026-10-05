#include<iostream>
using namespace std;
#include<string>

//结构体利用const防止误修改数据（常量指针）
struct student
{
    string name;
    int age;
};

void print(const struct student *p)//指针，const int *p的写法，常量指针的写法，不可改数值，只可改指向.
{
    cout<<p->name<<p->age<<endl;
}




int main()
{
    student s={"张三",18};
    student * p= &s;
    print(p) ;


    system("pause");
    return 0;
}