#include<iostream>
using namespace std;
//用指针访问数组中的元素


int main()
{
    int arr[10]={1,2,3,4,5,6,7,8,9,10};
    int *p = arr;

    cout<<"数组首地址"<< arr <<endl;
    cout<<p<<endl;

    cout<<"数组中第一个数为" << *p <<endl;//p指向数组的首地址，故解码出首位数

    p++;//用p自增，由于数组为int类型，指向数组的指针自增加四个字节，实现输出第二个数
    cout<<"数组中第二个数为" <<*p<<endl;

    int *p1 = arr;

    for(int i=0; i<=9;i++)
    {
        cout<<*p1<<endl;
        cout<<"此时地址为"<< p1 <<endl;
        p1++;
        cout<<"p1自增后地址为" <<p1<<endl;//运行后可以发现p自增一次，地址加4！！
    }




    system("pause");
    return 0;
}