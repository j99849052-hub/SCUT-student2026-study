//在源文件中进行函数swap的定义

#include "swap.h"//这个是为了建立源文件与头文件联系

void swap(int num1, int num2)
{
    int temp = num1;
    num1 = num2 ;
    num2 = temp;

    cout<< "num1 = "<<num1<<endl;
    cout<< "num2 = "<<num2<<endl;
    return;
}