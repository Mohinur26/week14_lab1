#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file("data.txt");
    int x, negativeCount = 0;

    while (file >> x) {
        if (x < 0)
            negativeCount++;
    }

    cout << negativeCount << endl;

    return 0;
}
