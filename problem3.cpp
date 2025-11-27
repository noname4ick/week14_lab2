#include <iostream>

using namespace std;

int main(){

int a;
cin>>a;
try{
if(a < 0){
throw "Negative values not allowed";
}
cout<<a*a<<endl;
}
catch(const char* msg){
    cout<<msg<<endl;
}
return 0;
}