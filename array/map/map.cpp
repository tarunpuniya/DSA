#include<iostream>
#include<map>
using namespace std;

int main(){
    map<string,int>directory;

    directory["Tarun"]=4568;
    directory["Arun"]=8759;
    directory["Ram"]=2658;

    for(auto element:directory){
        cout<<"name"<<" "<<element.first<<endl;
        cout<<"phone.no"<<" "<<element.second<<endl;
    }

    return 0;
}