#include<string.h>
#include<iostream>
using namespace std;
// trimming white spaces from beginning and end.
string trim(const string& str){
    int first = str.find_first_not_of(" ");
    int last = str.find_last_not_of(" ");
    if(first != string::npos && last != string::npos)
        return str.substr(first,last-first+1);
    return "";
}
int main(){
    string s;
    cout<<"Enter the string with spaces\n";
    // cin -> stops at the first space.
    // cin>>s;
    // getline -> stops at newline char '\n'
    getline(cin,s);
    cout<<trim(s)<<" after trimming\n";


    // check if the string starts with another string
    // works only for C++20 or more
    string url;
    cin>>url;
    if(url.starts_with("https://") && url.ends_with(.com)){
        cout<<"Valid URL\n";
    }
    else {
        cout<<"Invalid URL\n";
    }

    // find -> first occurence
    // rfind -> last occurence.
    string fileName;
    cin>>fileName;
    int idx = fileName.find(".");
    cout<<fileName.substr(0,idx)<<" is the file name\n";
}