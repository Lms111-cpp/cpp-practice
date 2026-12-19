#include <iostream>
#include <cstring>
using namespace std;
void f(int x,int *p,int &r){
	x=100;*p=200;r=300;
}
struct P{
	int x,y;
};
class A{
public:
	A() {cout<<"默认构造成功"<<endl;}
	~A(){cout<<"析构成功"<<endl;}
};
void myReverse(char s[]){
	char *p=s;
	int a=strlen(s);
	char *q=s+a-1;
	for(;p<=q;p++,q--){
		char c=*p;
		*p=*q;
		*q=c;
	}
	cout<<s<<endl;
}
int main(){
{
	int a[5]={10,20,30,40,50};
	int *p=a+1;
	cout<<*(p+2)<<" "<<p[1]<<" "<<*(a+4)<<endl;
}
	{
		char s1[]="hello";
		char s2[10]="hello";
		char *s3="hello";
		cout<<sizeof(s1)<<" "<<sizeof(s2)<<" "<<strlen(s1)<<" "<<strlen(s3)<<endl;
	}
	{
	int a=1,b=2,c=3;
		f(a,&b,c);
		cout<<a<<" "<<b<<" "<<c<<endl;
	}
	{
		P p={1,2};
		 P*q=&p;
		q->x=10;
		(*q).y=20;
		cout<<p.x<<" "<<p.y<<endl;
	}
	{
		int arr[3][4];
		cout<<sizeof(arr)<<" "<<sizeof(arr[0])<<" "<<sizeof(arr[0][0])<<endl;
	}
	{
		A a;
		
	}
	{
		int *p=new int[5];
		for(int i=0;i<5;i++){
			p[i]=i*i;
		}
		cout<<p[3]<<endl;
		delete[] p;
	}
	{
		char c[10]="hello";
		myReverse(c);
	}
	return 0;
}
