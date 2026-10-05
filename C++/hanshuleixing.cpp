#include<iostream>
using namespace std;
//函数的常见样式：无参无返，有参无返，无参有返，有参有返
void test1()
{
    cout<<"这是test1"<<endl;
    return;
}

void test2(int a)
{
    cout<<"这是test2 a = "<<a<<endl;
    return; 
}

int test3()
{
    cout<<"这是test3"<<endl;
    return 1000;
}

int test4(int b)
{
    cout<<"这是test4"<<endl;
    return b;
}




int main()
{
    test1();
    test2(666);
    int c=test3();
    cout <<" c = "<<c<<endl;
    
    cout <<test4(9178)<<endl;


    system("pause");
    return 0;
}