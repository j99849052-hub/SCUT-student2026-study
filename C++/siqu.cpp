#include<iostream>
using namespace std;

int a=10;
const int c = 100;


int * func(int b)
{
    int * a = &b;
    return a;
    //return &a;  栈区存放 形参 与 局部变量 ， 函数中不要返回栈区局部变量的地址！！
}

int * func1()
{
    int * p = new int (10);//堆区创建也为局部变量，但是因为由程序员控制释放，所以地址不会变，所以可返回堆区局部变量地址！
    return p;
}



int main()
{
//程序运行前内存分为代码区与全局区：

//代码区：用二进制存放写的代码的区域，特点是 只读 和 共享


//全局区：存放了全局变量，静态变量，全局常量，字符串常量。。。。不存放局部变量和局部常量
//全局变量就是在main函数之外定义的，全局常量就是用const修饰全局变量，，局部变量就是在main函数内定义的。
    int b=10;

    const int d=20;

    static int e=10;





//程序运行后分为栈区和堆区


//栈区：由编译器自动分配释放，存放函数的 形参 和局部变量等
//注意事项：在函数中不要返回局部变量的地址，因为栈区开辟的数据由编译器自动释放
    /*int *p = func();
    cout<< *p <<endl;    代码报错！！*/


//堆区：由程序员分配释放，若程序员不释放，程序结束后系统自动回收，主要利用new在堆区中开辟内存
    int *p = func1();

    cout<<*p<<endl;


    system("pause");
    return 0;
}