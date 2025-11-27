#include <iostream>
#include <fstream>
using namespace std;
int main() {
    string s;
    cout<<"whats on your mind? "<<endl;
    getline(cin, s);
    ofstream write("message.txt");
    write<<s<<endl;
    write.close();
    return 0;
}
