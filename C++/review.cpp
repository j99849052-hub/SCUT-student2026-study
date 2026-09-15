#include<iostream>
#define week 7//不需要等于号！！
#include<string>
using namespace std;
int main()
{
    //整型(int,short,long,longlong)，变量设置格式如下
    int a = 1;
    short b = 2;
    long c = 3;
    long long d = 4;

    //常量定义const(在下面定义，修饰一个变量为常量),#define（在上面定义，修饰一个变量为常量）,常量不可再更改
    const int e = 0;  //格式为const 数据类型 = 值；

    //关键字：本身有意义的词，不可用于设置变量名
    //标识符：自己定义的变量名，函数名，类名等（变量常量），只能是字母，数字，下划线组成，不能以数字或下划线开头，不能与关键字相同，区分大小写

    /*浮点型(单精度float,双精度double)，即可出现小数 float和double的区别：float占4个字节，double占8个字节，float精度为6位有效数字，double精度为15位有效数字
    （设置float时，数值后面要加f或F，设置double时，数值后面要加d或D（可有可无）*/
    float f = 3.14159f;  
    double g = 3.14159265897;
    cout<< f <<endl;
    cout<< g <<endl;

    //字符型(char)，只能存储一个字符，字符要用单引号括起来!!单引号单引号单引号单引号单引号单引号单引号
    char h = 'a';
    cout<< h <<endl;

    //布尔型(bool)，只能存储1true或0false
    bool i = true;
    cout<< i <<endl;

    //字符串型(string)，字符串要用双引号括起来!!双引号双引号双引号双引号双引号双引号双引号，且需要在头文件中#include<string>，string是C++的标准库类型
    string j = "Hello World!";
    cout<< j <<endl;

    //关键字sizeof()，用于获取数据类型或变量所占的字节数
    cout<< sizeof(a) <<endl;
    
    //科学计数法 3e8 = 3*10^8
    double k = 3e8; 
    int l = 3e8; //科学计数法只能用于浮点型，不能用于整型
    cout<< k <<endl;

    //转义字符，\n换行，\t制表符（补完八位，从而使后面内容对齐），\\反斜杠，\'单引号，\"双引号
    cout<< "Hello\nWorld!" <<endl;
    cout<< "Hello\tWorld!" <<endl;
    cout<< "\\" <<endl;

    //查看ASCII码，char类型的变量可以直接输出其对应的ASCII码值，a的ASCII码值为97，A的ASCII码值为65，0的ASCII码值为48
    cout<< int(h) <<endl;

    //数据输入cin>>变量名，cin是C++的标准库类型，cin只能输入一个数据，若要输入多个数据，则需要使用循环语句
    int m; 
    cin>> m;
    cout<<"m ="<< m <<endl;

    //运算符：+ - * / % ++ -- += -= *= /= %= == != > < >= <= && || !
    cout<< "a + m ="<< a + m <<endl;
    cout<< "c 除以 d 余数 ="<< c % d <<endl;
    cout<< "a 自增 ="<< ++a <<endl;  //++a是先自增再输出，a++是先输出再自增，递减符同理
    cout<< "n = "<< ++a<<endl;
    cout<< "a ="<< a <<endl;
    b+=4;   //+= -= *= /= %= 这些运算符是将变量本身的值进行运算后再赋值给变量本身
    cout<< "b ="<< b << endl;
    //比较符,用括号括起，输出时会输出0或1，0表示false，1表示true
    cout<< "a 是否大于 b ="<< (a > b) <<endl;
    cout<< "a 是否等于 b ="<< (a == b) <<endl;

    //逻辑运算符，&&与，||或，!非，在C++中，逻辑运算符的优先级低于比较运算符，所以在使用逻辑运算符时，最好用括号将比较运算符括起，输出时会输出0或1，0表示false，1表示true
    //C++中，数字不为0表示true，数字为0表示false，所以在使用逻辑运算符时，最好用括号将比较运算符括起

    cout<< "a && b ="<< (a && b) <<endl; //同真则真，否则假
    cout<< "a || b ="<< (a || b) <<endl; //同假则假，否则真
    cout<< "!a ="<< (!a) <<endl;



    system("pause");
    return 0;
}