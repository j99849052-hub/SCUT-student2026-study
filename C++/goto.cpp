#include<iostream>
using namespace std;

int main()
{
//goto语句的运用，可以无条件地跳转语句
    cout<< 1 <<endl;
    goto FLAG;

    cout<< 2 <<endl;
    FLAG:
    cout<< 3 << endl;
    system("pause");
    return 0;
}