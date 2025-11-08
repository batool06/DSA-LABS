#include <iostream>
using namespace std;
main() 
{
  int s[5];
   cout<<"input"<<endl;
  for(int i=0;i<5;i++)
  {
  	 cout<<"enter the marks of students"<<i+1<<endl;
  	 cin>>s[i];
  }
  cout<<"DISPLAYING RESULTS";
   for(int i=0;i<5;i++)
  {
  	 cout<<"student"<<i+1<<s[i]<<endl;
  }
   return 0;
}
