#include <iostream>
using namespace std;
void  printstr(string str, string ans ){

    // base case 
    if(str.size()==0){
        cout<<ans<<" \n";
        return ;
    }
    char  ch = str[0];
    printstr(str.substr(1, str.size()-1), ans + ch); // yes part 

    printstr(str.substr(1, str.size()-1), ans);

}
int main(){
    string str="abc";
    string ans ="";
    printstr(str,ans);
    return 0;
}