#include<iostream>
using namespace std;

//对指针占用内存的研究，取决于系统为32或64

int main()
{
    int a = 1;
    int *p = &a;

    cout<<sizeof(int*)<<endl;
    cout<<sizeof(p)<<endl;
    cout<<sizeof(double *)<<endl;
    
            


    system("pause");
    return 0;
}