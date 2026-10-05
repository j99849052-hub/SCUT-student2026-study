#include<iostream>
using namespace std;
#include<string>
#define Max 1000//规定联系本上限1000人,注意宏常量的定义不要加分号和等于号！！！！！用#无分号

//认知提升：
//这个系统中有多个abs，函数调用时输入括号内会发现有的是abs，有的是&abs
//这取决于前面对abs的定义是指针，数组，还是普通的结构体变量，例如在deleteperson函数内部调用exist时，因为delete后面括号内定义abs是个指针，所以调用exist时括号里写abs
//而在main函数主程序中定义abs是个普通的结构体变量，故而需要&取地址输入函数


struct Person
{
	string name;
	int sex;
	int age;
	string number;
	string addr;
};

struct addressbook
{
	
	struct Person personarray[Max];//用于存放联系人

	int size;//用于表现通讯录的人数

};

void addperson(addressbook * abs)//定义一个指针函数，运用+地址传递
{

	if (abs->size == Max)//注意此处不可以用大于号，因为根本达不到1000，数组只从0-999，故报错，用一个等于号的话赋值1000，直接达max，一直显示添加失败！
	{
		cout << "通讯录人数达到上限，添加失败" << endl;
		return;
	}
	else                //通讯录未满时进入添加环节，输入姓名，性别，年龄，号码，住址
	{
		cout << "请添加联系人" << endl;
		string name;
		cout << "请输入姓名" << endl;
		cin >> name;
		abs->personarray[abs->size].name = name;

		cout << "请输入性别" << endl;
		cout << "1---男" << endl;
		cout << "2---女" << endl;
		int sex = 0;
		while (1)
		{
			cin>>sex;
			if (sex == 1 || sex == 2)
			{
				abs->personarray[abs->size].sex = sex;//对通讯录结构体里面的联系人结构体数组的一个元素的属性进行赋值
				break;
					 
			}
			else
			{
				cout << "你是人？重新输入！" << endl;
			}
		}
		
		cout << "请输入年龄" << endl;
		int age;
		cin >> age;
		abs->personarray[abs->size].age = age;

		cout << "请输入联系电话" << endl;
		string number;
		cin >> number;
		abs->personarray[abs->size].number = number;

		cout << "请输入地址" << endl;
		string addr;
		cin >> addr;
		abs->personarray[abs->size].addr = addr;

		abs->size++;					//添加记录联系人数目

		cout << "添加成功了" << endl;

		system("pause");			  //这是请按任意键继续
		system("cls");				  //这是清屏的操作，提高每次使用的美观度

	}


}

void showperson(addressbook * abs)//显示所有联系人
{
	if (abs->size == 0)//通讯录人数为0时，提示记录空
	{
		cout << "您的通讯录为空，请添加联系人" << endl;
	}
	else
	{
		for (int i = 0; i < abs->size; i++)
		{
			cout << "姓名为 " << abs->personarray[i].name<<"\t";
			cout << "性别为 " << (abs->personarray[i].sex == 1 ? "男" : "女") << "\t";//用三目运算符简洁地将sex=1，2转化为男，女，记得加括号改变运算优先度，判断里面是否为1，为1返回男，为2返回女
			cout << "年龄为 " << abs->personarray[i].age << "\t";
			cout << "号码为 " << abs->personarray[i].number << "\t";
			cout << "地址为 " << abs->personarray[i].addr << "\t";
			
		}
	}
	system("pause");
	system("cls");//完成显示后cls清屏
}

//检测联系人是否存在，若存在则返回联系人在数组中的具体位置，不存在返回-1
//参数1 通讯录  参数2 对比姓名
int exist(addressbook * abs, string name)
{
	for (int i = 0; i < abs->size; i++)
	{
		if (abs->personarray[i].name != name)//若找不到，返回-1
		{
			return -1;

		}
		else
		{
			return i;///若找到，返回i
		}
	}
}

//删除指定联系人
void deleteperson(addressbook* abs)
{
	cout << "请输入要删除的人" << endl;
	string name;
	cin >> name;


	int ret = exist(abs, name);
	if (ret == -1)
	{
		cout << "查无此人，请检查是否输入正确名称" << endl;
	}
	else//进行删除操作：可将i项后面的数据全部向前按顺序移动一次，并且让通讯录的size-1
	{
		for (int i = ret; i < abs->size; i++)//从要删除者开始，一路往前覆盖数据
		{
			abs->personarray[i] = abs->personarray[i + 1];
		}
		abs->size--;
		cout << "删除成功" << endl;
	}

	system("pause");
	system("cls");
}
 
//查找联系人函数
void findperson(addressbook* abs)
{
	cout << "请输入你想查找的联系人" << endl;
	string name;
	cin >> name;

	int ret = exist(abs, name);

	if(ret != -1)
	{ 
		cout << "查到此人，信息如下" << endl;
		cout << "姓名：" << abs->personarray[ret].name << "\t";
		cout << "性别：" << (abs->personarray[ret].sex==1 ? "男" :"女 ") << "\t";
		cout << "年龄：" << abs->personarray[ret].age << "\t";
		cout << "号码：" << abs->personarray[ret].number<< "\t";
		cout << "地址：" << abs->personarray[ret].addr << "\t";
	
	
	}
	else
	{
		cout << "查无此人，请检查是否输入正确名称" << endl;
	}
	system("pause");
	system("cls");
}


//修改联系人
void modifyperson(addressbook* abs)
{
	cout << "请输入您要修改的联系人" << endl;
	string name;
	cin >> name;

	int ret = exist(abs, name);
	if (ret == -1)
	{
		cout << "查无此人，重新输入" << endl;
	}
	else
	{
		cout << "输入名字" << endl;
		string name;
		cin >> name;
		abs->personarray[ret].name = name;

		cout << "输入性别" << endl;
		cout << "1---男" << endl;
		cout << "2---女" << endl;
		int sex;
		cin >> sex;
		
		while (1)
		{
			if (sex == 1 || sex == 2)
			{
				abs->personarray[ret].sex = sex;
				break;
			}
			else
			{
				cout << "这是人？不男不女重新输入" << endl;

			}
		}
		cout << "请输入年龄" << endl;
		int age = 0;
		cin >> age;
		abs->personarray[ret].age = age;

		cout << "请输入电话" << endl;
		string number;
		cin >> number;
		abs->personarray[ret].number = number;

		cout << "请输入地址" << endl;
		string addr;
		cin >> addr;
		abs->personarray[ret].addr = addr;

		system("pause");
		system("cls");
		
	}
}

void clearperson(addressbook* abs)
{
	abs->size = 0;
	cout << "通讯录清除成功" << endl;
	system("pause");
	system("cls");
}



void showMenu()
{
	for (int i = 0; i < 26; i++)
	{
		cout << "*";
	}
	cout << endl;
	cout << "*****  1.添加联系人  *****" << endl;
	cout << "*****  2.显示联系人  *****" << endl; 
	cout << "*****  3.删除联系人  *****" << endl;
	cout << "*****  4.查找联系人  *****" << endl;
	cout << "*****  5.修改联系人  *****" << endl;
	cout << "*****  6.清空联系人  *****" << endl;
	cout << "*****  0.退出通讯录  *****" << endl;
	for (int i = 0; i < 26; i++)
	{
		cout << "*";
	}
	cout << endl;
}




int main()
{
	addressbook abs;//定义abs
	abs.size = 0;//初始化通讯录人数
	int select;


	while (1)
	{
		showMenu();

		
		cout << "请您选择操作(输入序号)" << endl;
		cin >> select;



		switch (select)//输入1-6时跳出switch，持续while，出现选择菜单，使用者可重新选择序号，选0后才退出循环
		{
		case 1://添加联系人
			addperson(&abs);
			break;
		case 2://显示联系人
			showperson(&abs);
			break;
		case 3://删除联系人
		/* {
			cout << "输入姓名" << endl;

			string name;			//此处在switch中不可直接定义变量，若要定义应当用大括号把这整段括起，利用大括号括起限制在此case中
			cin >> name;
			if (exist(&abs, name) == -1)
			{
				cout << "查无此人" << endl;
			}
			else
			{
				cout << "找到此人" << endl;
			}
		}											这一段是我的检测代码，注释掉了
		*/
			deleteperson(&abs);
			break;
		case 4://查找联系人
			findperson(&abs);
			break;
		case 5://修改联系人
			modifyperson(&abs);
			break;
		case 6://清空联系人
			clearperson(&abs);
			break;
		case 0://退出通讯录

			cout << "欢迎下次使用" << endl;
			system("pause");
			return 0;  //当输入0后退出死循环！
			break;		//break放在return 0之后才可退出
		default:
			cout << "不在可选范围内，请你重新输入" << endl;
			break;
		}
	}






	system("pause");
	return 0;
}