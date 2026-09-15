#include<iostream>
using namespace std;
int main(){
    //水仙花数指的是一个三位数，各个位的三次方之和仍等于它本身
    //学习如何对多位数取得其中一位，利用取模运算
    //例如153获取个位数：153%10=3
    //获取十位数：153/10=15（C++中只取整数部分），15%10=5
    //获取百位数：153/100=1
    int num = 100;
    while(num<1000){
        int a = num%10;
        int b = num/10%10;
        int c = num/100;
        if(num == a*a*a+b*b*b+c*c*c){
            cout<<num<<endl;
        }


        num++;
    }








    system("pause");
    return 0;
}