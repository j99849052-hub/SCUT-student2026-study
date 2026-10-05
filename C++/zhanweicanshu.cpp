#include<iostream>
using namespace std;

//占位参数，只传一个数据类型，就占一个位置，必须输入这种类型的数据才可调用函数,如func1
//占位参数也可以有默认参数，，如func
void func(int a, int = 10)
{
    cout<<"this is func"<<endl;
}
void func1(int a, int)
{
    cout<<"this is func1"<<endl;
}

int main()
{
    func(10);
    func1(10,1);


    system("pause");
    return 0;
}