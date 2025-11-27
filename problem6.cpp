#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main() {
    ifstream file_1("sourse.txt");
    ifstream file_2("copy.txt");
     string line;
    while (getline(file_1, line)) {
        cout << line << endl;
    }
    file_1.close();
    file_2.close();
    return 0;
}