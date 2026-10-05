#include<iostream>
using namespace std;
//利用引用做函数参数，优点在于简化指针修改实参

void dizhi(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

//引用函数
void swap(int &a, int &b)       //原理：用引用方式将下方实参起别名为形参，那么对形参修改等价于对实参修改，实现类似地址传递的效果

{
    int temp=a;
    a=b;
    b=temp;
}

//利用引用返回函数值
int& test02()//此处返回值类型为引用，使函数调用表达式结果为： a 的别名是 test02() 的返回值，这个返回值又被 b 接住了
{
    static int a = 10;  //创建为静态变量，跳出栈区函数，保留形参地址！
    return a;
}


int main()
{
    int a=10;
    int b=20;
    dizhi(&a,&b);
    cout<< a <<endl;
    cout<<b<<endl;

    int c=10;
    int d=20;

    swap(c,d);
    cout<<c<<endl;
    cout<<d<<endl;

    int& ref = test02();
    cout<<ref <<endl;

    test02() = 1000;//函数的返回值类型是引用（即定义时用&），那么函数可作为左值
    cout<<ref<<endl;

    system("pause");
    return 0;
}