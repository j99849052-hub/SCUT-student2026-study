#include<iostream>
using namespace std;

//结合数组，指针，函数的案例实践：封装函数，利用冒泡排序，实现对整形数组的升序排列（冒泡排列


void bubblesort(int * arr, int length)//int * arr也可以写为int arr[],也相当于对arr解码
{
    for(int i=0; i<length ; i++)
    {
        for(int j = 0;j < length-i-1; j++)
        {
            if(arr[j]>arr[j+1])
            {
                int temp = arr[j];
                arr[j] = arr [j+1];
                arr[j+1] = temp;
            }
            
        }
    }
}

void printarray(int * arr, int length)
{
    for(int i=0; i<length; i++)
    {
        cout<< arr[i] <<endl;
    }
}



int main()
{
    int arr[10] = {2,5,4,6,8,9,7,1,3,10};
    int length = sizeof(arr)/sizeof(arr[0]);
    bubblesort(arr, length);//依据我个人了解应该是arr输入时在函数里面解码了，实现数组的数值输入
    printarray(arr,length);



    system("pause");
    return 0;
}