#include<iostream>
using namespace std;
int main(){
	int a[3][3];
	
	cout<<"Enter the values of array: "<<endl;
	
	for(int i=0;i<=2;i++){
		for(int j=0;j<=2;j++){
			cout<<"a["<<i<<"]["<<j<<"]: ";
			cin>>a[i][j];
		}
	}
	
	cout<<"Rows addition: "<<endl;
	for(int i=0;i<=2;i++){
		int sum=0;
		for(int j=0;j<=2;j++){
			sum+=a[i][j];
		}
		cout<<"Sum of Row "<<i+1<<" = "<<sum<<endl;
	}
	cout<<"column addition: "<<endl;
	for(int i=0;i<=2;i++){
		int sum=0;
		for(int j=0;j<=2;j++){
			sum+=a[j][i];
		}
		cout<<"Sum of column "<<i+1<<" = "<<sum<<endl;
	}
	return 0;
}
