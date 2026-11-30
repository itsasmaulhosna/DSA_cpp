#include<iostream>
using namespace std;
int main(){
    string s="Hello World";
    cout<<s.size()<<endl;
    cout<<s.max_size()<<endl;
    cout<<s.capacity()<<endl;
    s.clear();
   cout<<s.size()<<endl;
   if(s.empty()==true){
    cout<<"Empty"<<endl;
   }
   else{
    cout<<"Not empty"<<endl;
   }
s.resize(7);
// s.resize(15,'x');
cout<<s<<endl;
    return 0;
}