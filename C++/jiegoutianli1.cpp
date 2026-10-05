#include<iostream>
using namespace std;
#include<string>

//注意后续使用的时候，先定义student 再定义teacher
struct student
{
    string name;
    
    int score;
};

struct teacher
{
    string name;
    int age;
    struct student sarray[5];
};

void fenpei(struct teacher tarray1[],int length)//给老师与学生分配信息，涉及到数组输入函数中，用struct teacher *t1或struct teacher ti[]的方式输入
{
    string name="ABCDE";//创建一个名字后缀的seed，在命名时补充即可


    for(int i=0;i<length;i++)
    {
        tarray1[i].name = "Teacher_";
        tarray1[i].name += name[i]; //相当于在teacher_后面按顺序增加后缀！！
        
        //通过嵌套给学生数组赋值
        for(int j = 0; j<5 ; j++)
        {
            tarray1[i].sarray[j].name="student_";
            tarray1[i].sarray[j].name += name[j];
            int random = rand()%61+40;  
            tarray1[i].sarray[j].score = random;
        }
    
    }

    
}

void print(struct teacher tarray1[],int length)
{
    for(int i=0; i < length ; i++)
    {
        cout<<" 老师名字 " << tarray1[i].name<<endl;
        for(int j=0; j<5;j++)
        {
            cout<<" 学生姓名 " << tarray1[i].sarray[j].name;
            cout<<" 学生分数 " << tarray1[i].sarray[j].score<<endl;
        }
    }
    

}


int main()
{
    struct student sarray1[5];
    struct teacher tarray1[3];

    srand((unsigned int)time(NULL));
    
    int length =sizeof(tarray1)/sizeof(tarray1[0]);

    fenpei(tarray1,length);
    print(tarray1,length);

    system("pause");
    return 0;
}