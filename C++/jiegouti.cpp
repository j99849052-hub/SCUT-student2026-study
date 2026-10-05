#include<iostream>
using namespace std;
#include<string>
//结构体：用户自定义数据类型，允许用户存储不同的数据类型
//struct 类型名称 { 成员列表 }
struct Student
{
    //成员列表
    string name;

    //姓名
    int age;

    //分数
    int score;
}s3;





int main()
{

    //创建学生的方法
    //法一 struct Student s1

    struct Student s1;
    //给s1的属性赋值，通过一个 . 来访问结构体变量中的属性
    s1.name = "张三";   // 注意字符串型加string头文件
    s1.age = 18;
    s1.score = 100;
    
    cout<<" 姓名：" << s1.name << "  年龄：" << s1.age <<"  成绩:" <<s1.score<<endl;



    //2 struct Student s2 = {......}

    struct Student s2 = {"李四",19,80};
    cout<<" 姓名：" << s2.name << "  年龄：" << s2.age <<"  成绩:" <<s2.score<<endl;

    //3.在定义结构体时顺便创建结构体变量，见上文
    s3.name = "王五";
    s3.age = 20;
    s3.score = 60;
    cout<<" 姓名：" << s3.name << "  年龄：" << s3.age <<"  成绩:" <<s3.score<<endl;






    system("pause");
    return 0;
}