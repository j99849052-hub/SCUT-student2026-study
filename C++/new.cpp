#include<iostream>
using namespace std;
//new关键字使用于开辟数据，，并用delete释放内存
int * func()
{
    //堆区创建整形数据类型
    //new返回的是 该数据类型的指针
    int *p =new int(10);//new返回的是整型的指针，所以用int * 接收这一指针
    return p;
}

void test()
{
    int *p = func();
    cout<< *p <<endl;
    //堆区数据由程序员管理开辟，管理释放
    //想要释放堆区的数据，利用delete
    delete p;  //把开辟的堆区数据释放

    cout<< *p<<endl;//此处每次运行得到输出都不一样，乱码，说明已被释放
    cout<< *p<<endl;

}

void test2()
{
    int *arr = new int [10];//利用new创建一个数组，，，new返回整形数组的首地址，用一个整形指针接收数组地址，则arr即为数组（指针）
                    //在堆区创建一个整型，长度为10的数组，返回首地址，所以用int * arr接收，则为数组arr[]
    for(int i=0; i<10; i++)
    {
        arr[i]=100+i;
    }
    for(int i=0; i<10; i++)
    {
        cout<< arr[i] <<endl;
    }

    delete[] arr; //在释放数组内存时，应当用delete[] 告知是一段长内存
}


int main()
{

    test();
    test2();

    system("pause");
    return 0;
}