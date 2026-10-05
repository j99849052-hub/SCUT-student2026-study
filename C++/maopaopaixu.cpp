#include<iostream>
using namespace std;
//冒泡排序
//关键点在于  总的排序    轮数为元素数—1
//           内循环对比  次数=元素数-当前轮数-1


int main()
{
    int arr[9]={0,4,1,5,8,7,10,9,12};
    for(int a=0; a<9;a++)
    {
        cout<<arr[a]<<" ";
    }
    cout<<endl;
    for(int i = 0; i<9-1;i++)//9个数至少进行8次把最大数换到右边
    {
        for(int j = 0; j<9-1-i; j++)//每次i加一，比较次数-1，所以用9-1-i减少比较次数
        {
            if(arr[j]>arr[j+1])
            {
                int temp = arr[j];//数组轮换
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }

        }
    }
    for(int i=0; i<9;i++)
    {
        cout<<arr[i]<<" ";
    }


    system("pause");
    return 0;
}