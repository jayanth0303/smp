#include<iostream>
using namespace std;
/*int main()
{
	cout<<"Hello world"<<endl;
}*/
/*int main()
{
	int a,b,c;
	cout<<"Enter the values:"<<endl;
	cin>>a>>b;
	//cin>>b;
	c=a+b;
	//cout<<"The sum of"<<a<<"and"<<b<<"is:"<<c<<endl;
	cout<<c<<endl;
}*/
/*int main()
{
	int a,b;
	cout<<"Enter the values of a & b:"<<endl;
	cin>>a>>b;
	cout<<"addition of"<<a<<"and"<<b<<"is"<<a+b<<endl;
	cout<<"multi of"<<a<<"and"<<b<<"is"<<a*b<<endl;
}*/
struct emp
{
	int id;
	float salary;
	char dep;
};
int main()
{
	struct emp e1;
	e1.id =123;
	e1.salary=54322.56f;
	e1.dep='A';
	cout<<"id:"<<e1.id<<endl<<"salary:"<<e1.salary<<endl<<"dep:"<<e1.dep<<endl;
}
