#include <iostream>
using namespace std;
main() 
{
	 int a[5];
   int val,index,n=5;
   cout<<"input"<<endl;
  for(int i=0;i<5;i++)
  {
  	 cout<<"enter the numbers"<<i+1<<endl;
  	 cin>>a[i];
  }
   cout<<"Enter Index Number to dlt Value:";
      cin>>index;
        for(int j=index;j<n-1;j++)
  { 
      a[j]=a[j+1];
  }
  n--;
  cout<<"after.....";
  for(int i=0;i<5;i++)
  {
  	 cout<<a[i];
  }
  return 0;
   }