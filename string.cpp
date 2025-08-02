#include<iostream>
#include<string>
using namespace std;
int main(){
string name= "Bangladesh is my motherland,";
cout<<"Country Name:"<<name<<endl;
//string Length
cout<<"Length:"<<name.length()<<endl;
//Access character
cout<<"Second Letter:"<<name[1]<<endl;
//Concatenate
string full=name+" which is beautiful";
cout<<full<<endl;
return 0;
}
