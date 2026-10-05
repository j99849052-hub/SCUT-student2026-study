#include<iostream>
using namespace std;

//编译器会自动把引用识别为指针常量，所以引用必须初始化，且不能再次发生改变（因为不可以改变指向）


int main()
{
    int a = 10;
    int& ref=a;//系统会识别为int * const ref = &a;
    ref=20;     //系统会处理为* ref = 20;



    system("pause");
    return 0;
}