#include<iostream>
using namespace std;
//值传递，就是函数调用时 实参将数值传入给形参
//值传递时，如果形参变化，并不影响实参
//个人理解：实参把值赋给形参，形参进行相应的函数变化，并不影响main里面的实参

//值传递不需要返回值，只是为了传递数值

void swap(int num1, int num2)
{
    cout<< "值传递前 num1 = "<< num1 <<endl;
    cout<< "值传递前 num2 = "<< num2 <<endl;
    int temp = num1;
    num1 = num2;
    num2 = temp;
    cout<< "值传递后 num1 = "<< num1 <<endl;
    cout<< "值传递后 num2 = "<< num2 <<endl;


}


int main()
{
    int a =10;
    int b =20;
    cout<< "传递前a = "<< a <<endl;
    cout<< "传递前b = "<< b <<endl;
    swap(a,b);

    cout<<"传递后a = "<< a <<endl;
    cout<<"传递后b = "<< b <<endl;



    system("pause");
    return 0;
}