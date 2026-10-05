#include<iostream>
using namespace std;
#include<string>
//结构体指针与函数的复合运用，涉及值传递与地址传递
struct student
{
    string name;
    int age;
};

void print1(struct student s1)
{
    cout<<s1.name<<endl;
    cout<<s1.age<<endl;
}

void print2(struct student *s1)
{
    cout<<s1->name<<endl;
    cout<<s1->age<<endl;
}




int main()
{

    struct student s1={"小庄",18};
    print1(s1);
    struct student * p = &s1;
    print2(p);





    system("pause");
    return 0;
}