
#include<iostream>
#include<stack>
using namespace std;

int main() {
    stack<char> s;
    string str;
    bool ok=true;

    cout<<"Enter expression: ";
    cin>>str;

    for(char c:str) {
        if(c=='('||c=='{'||c=='[')
            s.push(c);
        else if(c==')'||c=='}'||c==']') {
            if(s.empty()) { ok=false; break; }

            char t=s.top();
            s.pop();

            if((c==')'&&t!='(') ||
               (c=='}'&&t!='{') ||
               (c==']'&&t!='[')) {
                ok=false;
                break;
            }
        }
    }

    if(!s.empty()) ok=false;

    if(ok) cout<<"Balanced";
    else cout<<"Not Balanced";

    return 0;
}
