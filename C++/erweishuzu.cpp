#include<iostream>
using namespace std;



//最建议的定义是用二，可读性极强


int main()
{
//二维数组即把arr增加到多行多列
    //定义一 [行][列]
    int arr[2][3];
    arr[0][0] = 1;
    arr[0][1] = 2;
    arr[0][2] = 3;
    arr[1][0] = 4;
    arr[1][1] = 5;
    arr[1][2] = 6;
    
    //打印方式，利用嵌套循环,外层一次，内层一周。 只要是矩阵，必然可以用嵌套循环快速输出
    for(int i=0;i<2;i++)
    {
        for(int j = 0; j<3; j++)
        {
            cout<<arr[i][j]<<endl;
        }
    }
    //定义二
    int arr1[2][3]=
    {
            {1,2,3},//记得加逗号!!!
            {4,5,6}
    };      //记得加分号！！！


    for(int i=0;i<2;i++)
    {
        for(int j = 0; j<3; j++)
        {
            cout<<arr1[i][j]<<" ";
                
        }
        cout<<endl;


    }
    

    //定义三：由系统自动分行
    int arr2[2][3]={1,2,3,4,5,6};

    //定义四：写行数，由系统自己推列数为多少

    int arr3[][3]={1,2,3,4,5,6};



    system("pause");
    return 0;
}