#include <iostream>
#include <fstream>
using namespace std;

int main(){

fstream file("data.txt",ios::in);

try{
if(!file.is_open()){
throw "File not found";
}
    int integer;
    file>>integer;
    cout<<integer<<endl;
}
catch(const char* msg){
    cout<<msg<<endl;
}
return 0;
}