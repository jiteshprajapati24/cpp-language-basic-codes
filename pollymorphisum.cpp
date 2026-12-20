#include<iostream>
using namespace std;
class addition
{
	public :
		void sum1()
		{
			int a,b,c;
			cout<<"enter the int number :";
			cin>>a;
			cin>>b;
			cin>>c;
			cout<<"sum : "<<a+b+c<<endl;
		}
};
class add : public addition
{
	public :
		void sum(int a,int b,int c,int d)
		{
			sum1();
			cout<<"enter the int number :";
			cin>>a;
			cin>>b;
			cin>>c;
			cin>>d;
			cout<<"substraction : "<<a-b-c-d<<endl;
		}
		void sum(int a,int b)
		{
			cout<<"enter a two int number :";
			cin>>a;
			cin>>b;
			if(a>b)
			{
				cout<<"a is grater than b : "<<a<<endl;
			}
			else if(b>a)
			{
				cout<<"b is grater than a : "<<b<<endl;
			}
			else
			{
				cout<<"a and b is equal number."<<endl;
			}
		}
};
int main()
{
	int a,b,c,d;
	add obj;
	obj.sum(a,b,c,d);
	obj.sum(a,b);
	return 0;
}
