#include<iostream>
using namespace std;

int main(){
    //while循环语句的运用
    //while一定要注意不要出现死循环
    int num = 0;
    while(num<=9)//while循环是先进行循环条件判断，再开始循环，while后不要加入分号！！
    {
        cout << num << endl;
        num++;
    }




    system("pause");
    return 0;
}