#include<iostream>
using namespace std;
//函数的分文件编写，及把一些函数分到其他文件，使用时调用
/*
    1.创建.h后缀名的头文件
    2.创建.cpp后缀名的源文件
    3.在.h头文件中写函数的声明
    4.在源文件中写函数的定义
    5.构建头文件与源文件联系*/
#include "swap.h"


int main()
{
    int a=10;
    int b=20;
    swap(a,b);

    system("pause");
    return 0;
}