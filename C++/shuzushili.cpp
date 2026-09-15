#include<iostream>
using namespace std;
//五只小猪称体重案例

int main()
{
    int arr[5]={300,350,200,400,250};
    int max = 0;
    int num = 0;
    for(int i = 0; i<5 ; i++)
    {
        if(arr[i]>max)
        {
            max = arr[i];
            num = i+1;
        }
        
    }
    cout<<"最重的猪体重为" <<max <<"kg"<<endl;
    cout<<"最重的猪编号为"<<num<<endl;

    system("pause");
    return 0;
}