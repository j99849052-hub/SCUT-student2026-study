#include<iostream>
using namespace std;
//野指针：即创建一个指针指向一块非法内存，无法访问，访问直接报错


int main()
{
    //在程序中，尽量避免出现野指针

    int * p = (int *)0x1100;

    cout<< *p <<endl;


    system("pause");
    return 0;
}