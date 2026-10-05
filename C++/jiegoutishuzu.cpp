#include<iostream>
using namespace std;
//结构体数组构建
#include<string>
struct student
{
    string name;
    int age;
};


int main()
{
    struct student s1[3]=
    {
        {"张三",18},
        {"李四",19},
        {"小三",23}

    };

    cout<<s1[0].name<<s1[0].age<<s1[2].name<<s1[2].age;


    system("pause");
    return 0;
}