#include <iostream>
#include <string>
using namespace std;

string findFragment(string protocol,string domain,string path,string query,string url){
    string fragment = "";
    int url_len = protocol.size() + domain.size() + path.size() + query.size();
    for (int i=url_len;i<url.size();i++){
        fragment+=url[i];
    }
    return fragment;
}



string findQuery(string protocol, string domain, string path, string url){
    string query = "";
    int url_len = protocol.size() + domain.size() + path.size();
    for (int i=url_len;i<url.size();i++){
        if (url[i] == '#'){
            return query;
        }
        else{
            query += url[i];
        }
    }
    return query;
}


string findPath(string protocol,string domain,string url){
    string path = "";
    int url_len = protocol.size() + domain.size();
    for (int i=url_len;i<url.size();i++){
        if (url[i] == '?' || url[i] == '#'){
            return path;
        }
        else{
            path += url[i];
        }
    }
    return path;
}


string findDomain(string url,string protocol){
    string domain = "";
    int url_len = protocol.size();
    for (int i=url_len;i<url.size();i++){
        if (url[i] == '/'){
            return domain;
        }
        else{
            domain += url[i];
        }
    }
    return domain;
}


string findProtocol(string url){
    string protocol = "";
    for (int i=0;i<url.size();i++){
        if (url[i] == '/'){
            return "";
        }
        if (url[i] == ':' && url[i+1] == '/' && url[i+2] == '/'){
            protocol += "://";
            return protocol;
        }
        else{
            protocol += url[i];
        }
    }
    return "";
}


int main()
{
    //string url = "us05web.zoom.us/dir/to/link?pwd=asQUTKy4fcF6KZFEWPbGQexPSHFCS?hello=0#top";
    string url = "https://us05web.zoom.us/j/84855961671?pwd=asQUTKy4fcF6KZFEWPbGQexPSHFCS#successful";
    
    string protocol = findProtocol(url);
    if (!protocol.empty()) {
        cout<<"url_protocol: "<<protocol.substr(0,protocol.length()-3)<<endl;
    }
    else{
        cout<<"url_protocol: not specified"<<endl;
    }
    
    string domain = findDomain(url,protocol);
    if (!domain.empty()) {
        cout<<"url_domain: "<<domain<<endl;
    }
    else{
        cout<<"url_domain: not specified"<<endl;
    }
    
    string path = findPath(protocol,domain,url);
    if (!path.empty()) {
        cout<<"url_path: "<<path<<endl;
    }
    else{
        cout<<"url_path: none"<<endl;
    }
    
    string query = findQuery(protocol,domain,path,url);
    if (!query.empty()) {
        cout<<"url_query: "<<query<<endl;
    }
    else{
        cout<<"url_query: none"<<endl;
    }
    
    string fragment = findFragment(protocol,domain,path,query,url);
    if (!fragment.empty()) {
        cout<<"url_fragment: "<<fragment<<endl;
    }
    else{
        cout<<"url_fragment: none"<<endl;
    }
    
    cout<<endl<<"browser bar link emulator:"<<endl;
    cout<<"\033[4;37m"<<protocol<<"\033[1;4;97m"<<domain<<"\033[0;4;37m"<<path<<query<<fragment<<"\033[0m";
    return 0;
}