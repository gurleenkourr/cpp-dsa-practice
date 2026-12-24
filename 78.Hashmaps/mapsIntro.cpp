#include<iostream>
#include<map>
#include<unordered_map>
using namespace std;
int main(){
    //Creation
    unordered_map<string,int>m;

    //Insertion
    //1st Method
    pair<string,int>p=make_pair("gurleen",3);
    m.insert(p);
    //2nd Method
    pair<string,int>pair2("kaur",2);
    m.insert(pair2);
    //3rd Method
    m["mera"]=1;


}