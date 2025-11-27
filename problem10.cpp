#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream file("text.txt");
    int count = 0;
    char c;
    while (file.get(c)) {
        count++;
    }
    cout << count << endl;
    return 0;
}

