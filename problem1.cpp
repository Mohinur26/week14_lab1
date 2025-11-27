#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream inpfile("input.txt");
    int num, sum=0;
    while (inpfile >> num) {
        sum += num;
    }
    cout << sum << endl;
    inpfile.close();
    return 0;
}