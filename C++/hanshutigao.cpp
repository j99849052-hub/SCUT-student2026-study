#include<iostream>
using namespace std;

int f1(int a,int b =10,int c = 20)//形参直接赋予默认值！
{
    return a+b+c;
}

//注意事项:1.如果某个位置已经有了默认参数，那么从这个位置往后，从左到右都必须有默认值，否则在main中引用的时候根本不知道哪个值赋给哪个形参

/*int f2(int a,int b =10,int c)
{
    return a+b+c;
}*/

///////2.如果函数的声明有默认参数，函数实现就不能有默认参数,声明与实现只能有一组默认值！
//int f3(int a=10,int b=10);

//int f3(int a=20,int b=20)
//{
    //return a+b;
//}

//////3.如果主函数调用函数输入了新的具体值，函数的默认值可被主函数输入的具体值覆盖
int main()
{
    cout<<f1(30)<<endl;
    //cout<<f3()<<endl;



    system("pause");
    return 0;
}