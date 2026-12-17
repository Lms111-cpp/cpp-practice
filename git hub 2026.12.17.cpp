#include <iostream>
#include <cstring>
 using namespace std;
int findMax(int a[],int n){
	int max=a[0];
	for(int i=0;i<n;i++){
		if(max<a[i]){
			max=a[i];
		}
	}
	return max;
}
int add(int n){
if(n<=0)return 0;
	else return n+add(n-1);
}
int main(){
{int arr[5]{1,9,6,5,1};
	int b=findMax(arr,5);
	cout<<b<<" "<<endl;}
	{
		int n;
		cin>>n;
		int arr[10];
		for(int i=0;i<n;i++){
			cin>>arr[i];
		}
		int max=arr[0];
		int id=0;
		for(int i=0;i<n;i++){
			if(max<arr[i]){
				max=arr[i];
				id=i;
			}
		}
		arr[id]=0;
		int max1=arr[0];
		for(int i=0;i<n;i++){
			if(max1<arr[i]){
				max1=arr[i];
			}
		}
		cout<<max1;
	}
	{
		char c[10];
		cin>>c;
		int flag=1;
		int a=strlen(c);
		for(int i=0,j=a-1;i<=j;i++,j--){
			if(c[i]==c[j]){
				continue;
			}else {
				flag=0;
				cout<<"No"<<endl;
				break;
		}
	}
		if(flag==1){
			cout<<"YES"<<endl;
		}
	}
	{
		int a=5;
		int sum=add(a);
		cout<<sum;
	}
	return 0;
}
