#include<iostream>
using namespace std;
 
//*p相当于a，即对a的地址进行解码，所以在输出a的地址时，应该输出p，而非*p


int main()
{
//指针的定义及应用
    int a=100;
    int *p = &a;//指针就是用于point占用内存地址的
    cout<< "a的地址为" <<&a<<endl;
    cout<< "p为" << p <<endl;

    //利用*号解引用，用于直接对指向的变量进行赋值
    *p = 1000;
    cout<< a << endl;


    system("pause");
    return 0;
}