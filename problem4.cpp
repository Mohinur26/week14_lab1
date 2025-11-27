#include <iostream>
#include <fstream>
using namespace std;
int main() {
    int n;
    cout<<"enter N to write from 1 to N"<<endl;
    cin>>n;
    ofstream write(("count.txt"));
    for(int i=1;i<=n;i++) {
        write<<i<<" ";
    }
    write.close();
    return 0;

}