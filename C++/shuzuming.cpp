#include<iostream>
using namespace std;
//数组名用于：1.sizeof统计数组占用内存 2.获取数组在内存中的首地址


//本集重点在于数组的首地址便是第一个元素的地址
int main()
{
    int arr[5]={1,2,3,4,5};
    //统计内存长度
    cout<<sizeof (arr)<<endl;
    cout<<sizeof (arr[2])<<endl;//一个数占4
    cout<<"数组中元素数目为"<< sizeof(arr)/sizeof(arr[0]) <<endl;
    //首地址
    cout<<"数组的首地址为"<< (long long)arr <<endl;//输出为16进制，转10进制需在前面加入(int),但发现(int)输出不了，原因在于转化后字符数不够，换为(long long)可以
    cout<<"第一个元素地址为"<< (long long)&arr[0]<<endl;//加入&取地址符找到第一个元素地址，否则是输出第一个元素
    cout<<"第一个元素地址为"<< (long long)&arr[1]<<endl;


    //数组名是一个常量，不可以进行赋值操作arr = 100会报错



    system("pause");
    return 0;
}