#include <iostream>
#include <fstream>
using namespace std;

int main(){

int a;
    cin>>a;
try{
if(a > 100){
throw a;
}
    cout<<a<<endl;
}
catch(int err_num){
    cout<<"Error: "<<err_num<<endl;
}
return 0;
}