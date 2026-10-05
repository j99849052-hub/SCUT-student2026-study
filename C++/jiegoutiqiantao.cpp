#include<iostream>
using namespace std;
//结构体的嵌套
#include<string>


struct student
{
    string name;
    int age;
};

struct teacher
{
    string name1;
    int age1;
    struct student s1;
};



int main()
{
    struct student s1={"小庄",18};
    
    struct teacher t1={"老许",40,s1};

    cout<<t1.name1<<t1.age1 <<endl;
    cout<<t1.s1.name<<t1.s1.age<<endl;





    system("pause");
    return 0;

}