#include<iostream>
using namespace std;
//指针与函数运用,利用指针进行地址传递


//地址传递与值传递的区别在于，地址传递是可以改变实参的！！
void swap(int * p1, int * p2)
{
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}


int main()
{
    int a = 10,b = 20;
    cout <<"a = "<< a <<endl;
    cout <<"b = "<< b <<endl;

    swap(&a,&b);
    cout <<"a = "<< a <<endl;
    cout <<"b = "<< b <<endl;



    system("pause");
    return 0;
}