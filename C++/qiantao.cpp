#include<iostream>
using namespace std;
//嵌套循环
int main()
{   
    for(int i=0; i<=10; i++)//外层循环
    {   
        //内层循环
        for(int a=0; a<=10; a++)
        {
            cout<<" * ";//不用endl是因为endl会换行！
        }
        cout<<endl;
    }

    system("pause");
    return 0;
}
//外层循环一次，内层循环一周，即每一次外层循环执行时，会把一次内循环完整执行完！！