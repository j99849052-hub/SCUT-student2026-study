#include<iostream>
using namespace std;
//函数的声明：即提前声明编译器，我会定义一个函数！！！
//比较函数，实现两个整形数字比较，返回较大的值
//声明可以有多次，而定义只可以有一次！！

int max(int num1,int num2);//这一步是提醒编译器说我会在下面定义一个函数，不要对max报错，


int main()
{
    cout<< max(10,20) <<endl;

    system("pause");
    return 0;
}

int max(int num1 ,int num2)
{
    int big = num1 > num2 ? num1 : num2 ;
    return big;


}