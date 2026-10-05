#include<iostream>
using namespace std;
#include<string>
//随机数案例二
struct hero
{
    string name;
    string sex;
    int age;
};

void bubblesort(struct hero h[],int length)
{
    for(int i=0;i<length-1;i++)
    {
        for(int j=0;j<length-1-i;j++)
        {
            if(h[j].age > h[j+1].age)  //年龄比大小然后进行数组内整个元素所有属性地址的传递，下面交换的代码不要写成h[j].age了，否则变成年龄传递了
            {
                hero temp = h[j];
                h[j] = h[j+1];
                h[j+1] = temp;

            }
        }
    }
}

void print(struct hero h1[], int length)
{
    for(int i=0;i<length;i++)
    {
        cout<<h1[i].name <<"\t"<<h1[i].sex <<"\t" <<h1[i].age<<endl; 
    }
}



int main()
{
    struct hero harray[5]=
    {
        {"刘备","男",23},
        {"关羽","男",22},
        {"张飞","男",20},
        {"赵云","男",21},
        {"貂蝉","女",19}
    };

    int length = sizeof(harray)/sizeof(harray[0]);

    bubblesort(harray,length);//此处不需要harray[]，按我理解就是harray[]表示的是数组内元素，即解引用了，而此处要输入的应该是数组的地址，即指针p,即harray
    print(harray,length);



    system("pause");
    return 0;
}