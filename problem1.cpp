#include <iostream>

using namespace std;

int main(){

int a,b;
cin>>a>>b;
try{
if(b == 0){
throw 0;
}
cout<<a/b<<endl;
}
catch(int num_exception){
    cout<<"Division by zero error"<<endl;
}
return 0;
}