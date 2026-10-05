#include<iostream>
using namespace std;
//指针常量 常量指针的区别

int main()
{
    //常量指针：指针指向的值不可以改，指向的内存地址可以改
    int a = 10, b = 10;
    const int * p= &a;

    p = &b;//这是可以改指向的
    //*p = 20;这个会报错，原因是值不可以改

    int * const p1 = &a;
    * p1 = 20;//可以改值
    //p1 = &b;//不可以改指向

    const int * const p =&a;//指针指向与指针指向的值均不可以改！！

    


    system("pause");
    return 0;
}