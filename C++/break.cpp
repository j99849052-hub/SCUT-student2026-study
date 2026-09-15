#include<iostream>
using namespace std;

int main()
{
//break语句的使用：1.switch 2.循环 3.嵌套循环
//1.switch
    cout<<"请选择副本难度"<<endl;
    cout<<"1.ez模式"<<endl;
    cout<<"2.普通模式"<<endl;
    cout<<"3.难难？！"<<endl;

    int select;
    cin>>select;
    switch(select)
    {
        case 1:
            cout<<"没实力啊选ez"<<endl;
            break;
        case 2:
            cout<<"中规中矩，多练"<<endl;
            break;
        case 3:
            cout<<"强强？！"<<endl;
            break;
        default:
            cout<<"只能选123啊你个傻福"<<endl;
            break;   
    }
//2.循环、
    for(int i = 0; i<10; i++)
    {
        cout<< i <<endl;
        if(i == 5)
        {
            break;
        }
        
    }
    for(int a=0;a<10;a++)
    {   
        int b = 0;
        while(b<=10)
        {
            cout<<" * ";
            b++;
            if (b == 5)
            {
                break;
            }
            
        }
        cout<<endl;
    }



    system("pause");
    return 0;
}
    