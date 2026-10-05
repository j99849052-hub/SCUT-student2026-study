#include<iostream>
using namespace std;


//二维数组名的运用：1.查看占用内存 2.查看首地址
int main()
{
    int arr[2][3]=
    {
        {1,2,3},
        {4,5,6}
    };

    cout<<sizeof(arr)<<endl;
    cout<<sizeof(arr[0])<<endl;//第一行占用的内存
    cout<<sizeof(arr[0][0])<<endl;

    cout<<(long long)arr<<endl;
    cout<<(long long)arr[0]<<endl;//第一行首地址
    cout<<(long long)arr[0][0]<<endl;

    cout<<"行数有"<<sizeof(arr)/sizeof(arr[0])<<endl;

    cout<<"列数有"<< sizeof(arr[0])/sizeof(arr[0][0])<<endl;





    


    system("pause");
    return 0;
}