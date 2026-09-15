#include<iostream>
using namespace std;

int main(){
//do while循环的使用
//do while与while区别于，会先执行一次，再开始循环，而while是先判断条件是否成立，再决定是否执行循环体
    int a = 0;
    do
    {
        cout << a <<endl;
        a++;
    }
    while(a <= 10);
    //区分dowhile与while的区别
    /*do
    {
        cout<<a<<endl;
    }
    while(a);//dowhile语句会执行一次，哪怕循环条件为0（假）
    while(a);
    {
        cout << a <<endl;
    }//while语句不会执行，循环条件为0（假）时，循环体不会执行,因为优先判断循环条件*/

    system("pause");
    return 0;
}