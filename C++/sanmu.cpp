#include <iostream>
using namespace std;

int main(){
//三目运算符?：表示,三目运算符返回的是变量，下方用变量ABC，将ab进行比较，将变量大的值赋值给c
    int a=20, b=10, c;

    c =(a>b ? a : b);//前面那个条件真，则取问号后面，假则取冒号后面

    cout<<c<<endl;

    //C++中三目运算符返回的是变量，可以继续赋值

    (a>b ? b : a) = 200;
    cout<<"a=" <<a<<endl;
    cout<<"b=" <<b<<endl;





    system("pause");
    return 0;
}