#include<iostream>
using namespace std;

int main(){
    int score;
    cout<< "请输入成绩："<<endl;
    cin>>score;
    cout<< "您输入的成绩为" << score << endl;

    if(score == 633)//if条件后面不要加分号！！
    {
        cout<< "您太有实力了，恭喜考入华南理工大学物理学类！！"<<endl;
    }
   if(score > 633 && score <= 750)
    {
        cout<< "给你运到了"<<endl;
    }
    if(score < 633 && score >= 0)
    {
        cout<< "老弟还得练"<<endl;
    }

    //多行if语句的使用，if语句后面可以加else if和else语句，else if和else语句后面也不要加分号！！
    int score1;
    cout<< "请输入成绩"<<endl;
    cin>>score1;
    cout<< "您输入的成绩为" << score1 << endl;
    if(score1 >= 633)
    {
        cout<< "您真强，竟然考上了华南理工大学物理学类"<<endl;
    }
    else//不大于633分，输出else大括号后的内容
    {
        cout<< "老弟还得练"<<endl;
    }

    //多条件的if语句使用 用到else if语句，else if语句后面也不要加分号！！
    int score2;
    cout<< "请输入成绩"<<endl;
    cin>>score2;
    cout<< "您输入的成绩为" << score2 << endl;
    if(score2 >= 633 && score2 <= 750)
    {
        cout<< "您牛逼，能上广东唯9华工了！"<<endl;
    }
    else if(score2 < 633 && score2 >=600)
    {
        cout<< "还挺强，不过还得练，省外2或9"<<endl;
    }
    else if(score2 < 600 && score2 >= 500)
    {
        cout<< "一本仔"<<endl;
    }
    else
    {
        cout<< "老弟进厂"<<endl;
    }
//嵌套if语句，实现更精确的条件判断
    int score3;
    cout<< "请输入成绩"<<endl;
    cin>>score3;
    cout<< "您输入的成绩为" << score3 << endl;
    if(score3 >= 633 && score3 <= 750)
    {
        cout<< "您牛逼，能上985了"<<endl;
        if(score3 >=690)
        {
            cout<< "给你运到了，竟然能上清北？！"<<endl;
        }
        if(score3 < 690 && score3 >= 650)
        {
            cout<< "给你运到了，竟然能上C9？！"<<endl;
        }
        if(score3 < 650 && score3 >= 633)
        {
            cout<< "太有实力了，建议选择华南理工大学！不去大山中学"<<endl;
        }
    }
    else if(score3 < 633 && score3 >=600)
    {
        cout<< "还挺强，不过还得练，省外2或9"<<endl;
    }
    else if(score3 < 600 && score3 >= 500)
    {
        cout<< "一本仔"<<endl;
    }
    else
    {
        cout<< "老弟进厂"<<endl;
    }
    //三只小猪比重量实例
    int num1,num2,num3;
    cout<< "请输入三只小猪的体重"<<endl;
    cin>>num1>>num2>>num3;
    if(num1 > num2 && num1 > num3)
    {
        cout<< "第一只小猪最重"<<endl;
    }
    else if(num2 > num1 && num2 > num3)
    {
        cout<< "第二只小猪最重"<<endl;
    }
    else if(num3 > num1 && num3 > num2)
    {
        cout<< "第三只小猪最重"<<endl;
    }
    else
    {
        cout<< "三只小猪一样重"<<endl;
    }
    cout<< "请输入三只小猪的体重"<<endl;
    int A,B,C;
    cin>>A>>B>>C;
    if(A >B)
    {
        if(A > C)
        {
            cout<< "A最重"<<endl;
        }
        if(A < C)
        {
            cout<< "C最重"<<endl;
        }
    }
    else
    {
        if(B > C)
        {
            cout<< "B最重"<<endl;
        }
        if(B < C)
        {
            cout<< "C最重"<<endl;
        }
    }



    system("pause");
    return 0;
}