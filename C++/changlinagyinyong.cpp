#include<iostream>
using namespace std;

void print(const int& val)  
{
    
    cout<< val <<endl;
    //val=10; 相当于对a的别名修改，导致实参a改变了！

}


int main()
{
    //常量引用，用于修饰形参，防止误操作
    //int& ref = 10;这会报错，因为引用需要引用内存中一个地址，而10只是常数
    //const int& ref = 10; //这样没错，因为编译器会自动修改为 int temp = 10;  const int& ref = temp; 此时相当于一个常量指针常量
    //此时相当于一个常量指针常量，指向与值均不可以修改

    int a=100;
    print(a);
    cout<<a<<endl;

    system("pause");
    return 0;
}