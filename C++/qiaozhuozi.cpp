#include<iostream>
using namespace std;
//敲桌子案例：0-100数字，含7或为7的倍数则敲桌子，其他正常输出
int main()
{
    for(int a=1; a<=100; a++)//注意不要从0开始，因为0/7也为0
    {
        if(a%10==7 || a/10==7 || a%7==0)//注意此处应用==表示相等
        {
            cout<<"敲桌子"<<endl;
        }
        else
        {
            cout<<a<<endl;
        }


    }







    system("pause");
    return 0;
}