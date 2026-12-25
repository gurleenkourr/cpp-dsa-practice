#include<iostream>
#include<map>
#include<unordered_map>
using namespace std;
int main(){
    //CREATION
    unordered_map<string,int>m;

    //INSERTION
    //1st Method
    pair<string,int>p=make_pair("gurleen",3);
    m.insert(p);
    //2nd Method
    pair<string,int>pair2("kaur",2);
    m.insert(pair2);
    //3rd Method
    m["mera"]=1;    //creation
    //What will happen?
    m["mera"]=2;    //updation

    //SEARCHING
    //1st method
    cout<<m["mera"]<<endl;
    //2nd method
    cout<<m.at("gurleen")<<endl;
    //Entry to be search which was not created-->error by 2nd method and 0 by 1st method
    //cout<<m.at("unknownkey")<<endl;
    cout<<m["unknownkey"]<<endl;   //Ek entry bn jate hai corresponding to zero
    cout<<m.at("unknownkey")<<endl;

    //SIZE
    cout<<m.size()<<endl; 

    //TO CHECK PRESENCE
    cout<<m.count("gurleen")<<endl;

    //ERASE/REMOVE
    m.erase("gurleen");
    cout<<m.size()<<endl;

    //1st method of accessing full map
    for(auto i:m){
        cout<<i.first<<" "<<i.second<<endl;
    }
    //2nd method ITERATOR
    unordered_map<string,int> :: iterator it =m.begin();
    while(it!=m.end()){
        cout<<it->first<< " "<<it->second<<endl;
        it++;
    }
}