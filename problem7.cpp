#include <iostream>
#include <fstream>
using namespace std;
int main() {
    int x;
    cout<<"what number do you want to append: "<<endl;
    cin>>x;
    ofstream myfile("log.txt", ios::app);
    myfile<<" "<<x<<" ";
    myfile.close();
    return 0;
}