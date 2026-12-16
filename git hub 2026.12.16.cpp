#include <iostream>
#include <algorithm>
#include <vector>
#include <cstring>
using namespace std;
int main(){
	{int arr[10];
	for(int i=0;i<10;i++){
		cin>>arr[i];
	}
	for(int i=0,j=9;i<=j;i++,j--){
		int temp=arr[i];
		arr[i]=arr[j];
		arr[j]=temp;
	}
	for(int i=0;i<10;i++){
		cout<<arr[i]<<" ";
	}
	cout<<endl;
	cout<<"？？？？？？？？？？？？？？？“？？？？"<<endl;}
{	int n;
	cin>>n;
    vector<int>v;
	for(int i=0;i<n;i++){
		int temp;
		cin>>temp;
		v.push_back(temp);
	}
	sort(v.begin(),v.end());
	vector<int>v1;
	for(auto it=v.begin();it!=v.end();it++){
		int temp=*it;
		v1.push_back(temp);
	}

	for(auto it=v.begin();(it+1)!=v.end();){
		if(*it==*(it+1)){
			v.erase(it+1);
		}else ++it;
	}

	for(vector<int>::iterator i=v.begin();i!=v.end();i++){
		int a=0;
		for(vector<int>::iterator j=v1.begin();j!=v1.end();j++){
			if(*i==*j){
				a++;
			}
		}
		cout<<*i<<"输入了"<<a<<"次"<<" ";
	}}
{int arr[10][10];
	int arr1[10][10];
	int m,n;
	cin>>m>>n;
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			cin>>arr[i][j];
		}
	}
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			arr1[j][i]=arr[i][j];
		}
	}
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			cout<<arr1[i][j]<<" ";
		}
		cout<<endl;
	}
	}
	char c[100];
	cin>>c;
	char c1[100];
	int a=strlen(c);
	for(int i=0,j=a-1;i<a;i++,j--){
		c1[j]=c[i];
	}
	cout<<c1;
	return 0;
}
