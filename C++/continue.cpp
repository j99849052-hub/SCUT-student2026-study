#include<iostream>
using namespace std;
//continue语句的使用:在循环中跳过本次循环中余下未执行的语句，继续执行下一次循环
//break是直接中断循环，而continue是跳过进行下一次循环
int main()
{
    for(int i = 0; i<=100 ; i++)
    {
        if(i % 2 == 0)
        {
            continue;
        }
        cout <<i<<endl;
        /*if(i % 2 !=0)
        {
            cout<< i <<endl;
        }*/
    }





    system("pause");
    return 0;
}