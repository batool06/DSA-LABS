#include<iostream>
using namespace std;
int main(){
	int size;
	cout <<"Enter the size of an array "<<endl;
	cin>>size;
	
	 int arr[100];
	 cout<<"Enter  "<< size<<"  Elements :"<<endl;
	 for(int i=0;i<size; i++){
	 	cin>>arr[i] ;
	 	
	 }
	
	 
	cout<<"Orignal Array :";
	for(int i =0 ; i<size ; i++){
		cout<<arr[i] <<"";
	}
	cout<<endl;
	
	int value,index;
	cout<<"Enter the value you want to insert :"<<endl;
	cin>>value;
	cout<<"Enter the  index :"<<endl;
	cin>>index;
	
	

	for (int i =size; i>index; i--){
		arr[i]=arr[i-1];
		
	}
	
	arr[index]=value;
	size++;
	
		cout<<"After Insertion :";
		for(int i =0 ; i<size;i++){
			cout<<arr[i]<<"";
		}
return 0;
}
