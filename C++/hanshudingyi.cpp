#include<iostream>
using namespace std;
//函数定义
/*返回值类型 函数名（参数列表）
{
    函数体语句
    return表达式
}*/
int add(int a,int b)
{
    int sum = a+b;
    return sum;
}


int main()
{
    cout<<add(10,20)<<endl;
    


    system("pause");
    return 0;
}