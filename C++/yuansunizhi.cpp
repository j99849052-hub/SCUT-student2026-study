#include<iostream>
using namespace std;
//数组的首尾互换：关键在start end定义起始的首尾下标，利用自增减向中间逼近的思想，利用新建temp保存数据的思想。
int main()
{
    int arr[5]={1,3,2,4,5};
    int start = 0;              //定义数组初始序号0
    int end = sizeof(arr)/sizeof(arr[0])-1;//利用前文sizeof确定数组的末位序号
    for(int i=0; i<sizeof(arr)/sizeof(arr[0]);i++)
    {
        cout<<arr[i];
    }

    cout<<endl;
    while(1)
    {
        if( start < end )      //用if语句实现首尾互换，当start小于end（便开始交换
        {
            int temp = arr[0]; //把首位保存
            arr[0]= arr[end];  //把末位顶替首位
            arr[end] = temp;
            start++;           //利用start和end向中间逼近，实现内部首尾的呼唤
            end--;
        }
        else
        {
            break;
        }
    

    }
    for(int i=0; i<sizeof(arr)/sizeof(arr[0]);i++)
    {
        cout<<arr[i];
    }



    system("pause");
    return 0;
}