#include <iostream>
#include <fstream>
using namespace std;
int main() {
    fstream file_a("a.txt"), file_b("b.txt");
    int x, count=0;
    while (file_a>>x) {
        count++;
    }
    while (file_b>>x) {
        count++;
    }
    file_a.close();
    file_b.close();
    cout << count << endl;
    return 0;
}