#include <iostream>
#include <string>
using namespace std;

int main(){

string line;
cin>>line;
try{
if(line.length()>10){
throw "Too long!";
}
cout<<line<<endl;
}
catch(const char* msg){
    cout<<msg<<endl;
}
return 0;
}