#include<iostream>
using namespace std;

int main(){

//switch语句的运用
    //创建一个电影评分
    int score;
    cout << "请您输入电影的分数"<<endl;
    cin >> score;
    cout << "您输入的电影分数是：" << score << endl;
    switch(score)//switch后括号加变量
    {
        case 9:// case后面加常量，不能加变量，且用冒号
            cout << "您认为是好电影" << endl;
            break;//break语句的作用是跳出switch语句，否则会一直输出后面的cout
        case 10:
            cout << "您认为是好电影" << endl;
            break;//break语句的作用是跳出switch语句，否则会一直输出后面的cout
        case 8:
        case 7:
            cout << "您认为是好电影" << endl;
            break;
        case 6:
        case 5:
            cout << "您认为是一般电影" << endl;
            break;
        default :
            cout << "您认为是烂片一部" << endl;
            break;            
    }

    //switch与if语句的区别，switch的缺点在于只能是整形或字符型，优点在与结构清晰，执行效率搞
    


    system("pause");
    return 0;
}