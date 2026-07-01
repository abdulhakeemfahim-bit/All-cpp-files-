#include<iostream>
using namespace std;
int main(){
	int a[3][3]={{1,2,3},{4,5,6},{7,8,9}};
	int num;
	bool found=false;
	cout<<"Enter the number you want to find in the array: "<<endl;
	cout<<"Number: ";
	cin>>num;
	for(int i=0;i<=2;i++){
		for(int j=0;j<=2;j++){
			if(a[i][j]==num){
				cout<<"Number found at index: "<<endl;
				cout<<"a["<<i<<"]["<<j<<"]: ";
				found=true;
			}
		}
	}
	if(found==false){
		cout<<"Not found.";
	}
	return 0;
}
