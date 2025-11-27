#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream file("numbers.txt");
    int x, maxVal;
    if (file>>maxVal) {
        while (file>>x) {
            if (x > maxVal) {
                maxVal = x;
            }
            cout << maxVal << endl;
        }
    }
    file.close();
    return 0;
}