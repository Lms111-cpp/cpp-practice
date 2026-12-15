#include <iostream>
using namespace std;
bool isPrime(int n){
	if(n<2){return 0;}
	for(int i=2;i*i<=n;i++){
		if(n%i==0){
			return 0;
		}
	}
	return 1;
}
int main(){
	int arr[10];
	for(int i=0;i<10;i++){
		cin>>arr[i];
	}
	int max=arr[0];
	int id=0;
	for(int i=0;i<10;i++){
		if(arr[i]>max){
			max=arr[i];
			id=i;
		}
	}
	cout<<max<<"  "<<id<<endl;
	/*for(int i=0;i<10;i++){
		for(int j=0;j<9-i;j++){
			if(arr[j]>arr[j+1]){
				int temp=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
			}
		}
	}
	for(int i=0;i<10;i++){
		cout<<arr[i]<<" ";
	}
	
	cout<<endl;
	int n;
	cin>>n;
	if(isPrime(n)==1){
		cout<<"是素数"<<endl;
	}else cout<<"No"<<endl;
	
	for(int i=2;i<=n;i++){
		if(isPrime(i)==1){
			cout<<i<<" ";
		}
	}*/

	return 0;
}
