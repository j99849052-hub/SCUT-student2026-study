#include<iostream>
using namespace std;

//引用 即给变量起别名
//引用必须进行初始化指向一块地址，引用后不可再更改


int main()
{
    int a = 10;
    int& b = a;// 数据类型 &别名 = 原名;  实现两个名称指向同一结果，个人理解可以说此时a，b一样

    cout<< a <<endl;
    cout<< b <<endl;

    b=20;
    cout << a <<endl;
    cout<< b <<endl;

    int c=10;
    //int &d;这是错的，引用必须初始化指向一个值
    int &d = c;

    //c=e; 不可再更改
    



    system("pause");
    return 0;
}