#include <iostream>
#include<unordered_map>
#include<map>


using namespace std;


void countChar(map<char, int> & mp, string str){
for(auto i : str){
    mp[i]++;
}
}

int main(){
    // creation
    unordered_map<string, int> mapping;

    // insertion

    pair<string, int> p = make_pair("satyam", 26);
    pair<string,int> q("dipansh", 22);
    pair<string,int>r;
    r.first = "rahul";
    r.second = 25;

    mapping.insert(p);
    mapping.insert(q);
    mapping.insert(r);

    mapping["prakash"] = 44;

    cout<<"size of map : "<<mapping.size()<<endl;

    // accessing

    cout<<mapping.at("satyam")<<endl;
    cout<<mapping["satyam"]<<endl;

    // searching

    cout<<mapping.count("satyam")<<endl;

    cout<<"size of map : "<<mapping.size()<<endl;
    if(mapping.find("satyam") != mapping.end()){
        cout<<"found"<<endl;
    }
    else{
        cout<<"Not found"<<endl;
    }

    cout<<"size of map : "<<mapping.size()<<endl;
    cout<<mapping["kumar"]<<endl;
    cout<<"size of map : "<<mapping.size()<<endl;
    cout<<mapping["satyam"]<<endl;
    cout<<"size of map : "<<mapping.size()<<endl;



    // Question 

    string str ="satyamprakash";
    map<char, int> mp;

    countChar(mp, str);

    for(auto i : mp){
      cout<<i.first <<" -> "<<i.second <<endl;
    }

    return 0;
}