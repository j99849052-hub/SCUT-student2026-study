#include<iostream>
using namespace std;

//函数重载的满足条件：1.在同一作用域下
//2.函数名称相同
//3.函数参数类型不同，或者个数不同，或者顺序不同，即几个函数的形参列表有差异

//注意事项：函数的返回值不可以作为函数重载的条件
//引用作为重载的条件
void func(int& a)
{
    cout<<"func(int& a)的调用"<<endl;
}

void func(const int& a)
{
    cout<<"func(const int& a)的调用"<<endl;
}



//函数重载遇到默认参数

void func2(int a,int b=10)
{
    cout<<"func2(int a，intb)的调用"<<endl;
}

void func2(int a)
{
    cout<<"func2(int a)的调用"<<endl;
}






int main()
{
    int a=10;
    /*func(a);这样输入无法区分开上面两个func函数，故无法运行*/
    func(10);//这样可以区分开，所以可以。 因为int& a=10不合法，而const int& a=10合法，原因见前面引用常量的文件
    //func2(a);这会报错，因为只输入一个值无法区分两个func2
    func2(10,20);//这样可以区分


    system("pause");
    return 0;
}