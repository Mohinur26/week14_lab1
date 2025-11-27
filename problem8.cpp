#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream file("text.txt");
    int count=0;
    string line;
    while (getline(file,line)) {
        count++;
    }
    file.close();
    cout << count << endl;
    return 0;
}
