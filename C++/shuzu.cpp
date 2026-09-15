#include<iostream>
using namespace std;
//一维数组：一个存放相同类型数据元素的集合，特点1.数组中每个数据元素是相同类型，2.数组是由连续的内存位置组成的
//数据类型 数组名 数组长度 元素 ，访问时 数组名 [下标]，下标从0开始
int main()
{
    //定义方式1
    int arr[5];
    arr[0]=10;
    arr[1]=20;
    arr[2]=30;
    arr[3]=40;
    arr[4]=50;

    cout<< arr[0] <<endl;

    //定义2：若没有把初始化时的所有值补齐，则会用0来填补剩余数据
    int arr1[5] = {10,20,30,40,50};
    //利用循环语句输出数组中的元素
    for(int i=0; i<=4 ; i++)
    {
        cout<< arr1[i] <<endl;
    }

    //定义3:系统自动把长度确定，数组定义时必须有初始元素
    int arr2[] = {1,2,3,4,5,6};
    for( int i=0; i<=6 ; i++)
    {
        cout<< arr2[i] <<endl;
    }


    

    system("pause");
    return 0;
}