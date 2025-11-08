#include <iostream>
using namespace std;
main() 
{
	 int a[5];
   cout<<"input"<<endl;
  for(int i=0;i<5;i++)
  {
  	 cout<<"enter the marks of students"<<i+1<<endl;
  	 cin>>a[i];
  }
  int index,value;
  cout<<"Enter Index Number to Update Value:";
  cin>>index;
    cout<<"Enter the New Value For Index array [ "<<index<<" ] = ";
     cin>>value;
  
  for(int j=0;j<5;j++)
  {
  	 a[index]=value;
  }
       cout<<"new array "<<endl;
    for(int k=0;k<5;k++)
  {
  	 cout<<a[k]<<endl;
  }
       cout<<"Array Updated...  Successfully "<<endl;
}
