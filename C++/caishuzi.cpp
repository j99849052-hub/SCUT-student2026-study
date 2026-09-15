#include<iostream>
using namespace std;
#include<ctime>

int main(){
//系统生成随机数 rand()%100是生成0-99之间的随机数，所以用rand()%100+1生成1-100之间的随机数
    int num = rand()%100+1;
    int val;
    srand((unsigned int)time(NULL));//time(NULL)是获取当前系统时间,使用时需要在头文件输入include<ctime>
    cout << "请你猜测一个1-100之间的数字" << endl;
    while(val != num)
    {
        cin >> val;
        if(val > num)
        {
            cout << "你猜大了" << endl;
        }
        else if(val < num)
        {
            cout << "你猜小了" << endl;
        }
        else
        {
            cout << "给你运到了，猜对了" << endl;
            
        }
    }//发现每次都是42
    //随机数生成种子 利用当前系统时间生成随机数，防止每次运行程序生成的随机数都是一样的
    srand((unsigned int)time(NULL));//time(NULL)是获取当前系统时间,使用时需要在头文件输入include<ctime>
    cout<< "请你猜测一个1-100之间的数字" << endl;
    int num1 = rand()%100+1;
    int val1;
    while(1)//此处强制死循环，直接在成功时用break跳出循环
    {
        cin>>val1;
        if(val1>num1)
        {
            cout<< "你猜大了" << endl;
        }
        else if(val1<num1)
        {
            cout<< "你猜小了" << endl;
        }
        else
        {
            cout<< "给你运到了，猜对了" << endl;
            break;//在此处，猜正确时用break强制退出循环即可，与上面的while(val != num)是一样的效果
        }
    }
    srand((unsigned int)time(NULL));
    int num2 = rand()% 100+1;
    int val2;
    cout<< "请你猜测一个1-100之间的数字" << endl;
    int a = 0;
    while(a<5)//此处设置了猜测次数为5次,利用前面的自增运算实现次数限制
    {
        cin>>val2;
        if(val2>num2)
        {
            cout<< "你猜大了" << endl;
        }
        else if(val2<num2)
        {
            cout<< "你猜小了" << endl;
        }
        else
        {
            cout<< "给你运到了，猜对了" << endl;
            break;
        }
        a++;
    }


    system("pause");
    return 0;
}