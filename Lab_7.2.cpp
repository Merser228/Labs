#include <iostream>
#include <string>
using namespace std;
int main() {
    string c = "hkmrt";
    string v = "aou";
    long long N;
    cout << "Введіть N: ";
    cin >> N;
    int len = 1;
    long long count = 5;
    while (N > count) {
        N = N - count;
        len++;
        if (len % 2 == 1) count = count * 5;
        else count = count * 3;
    }
    long long num = N - 1;
    string word(len, ' ');
    for (int i = len - 1; i >= 0; i--) {
        if (i % 2 == 0) {
            word[i] = c[num % 5];
            num = num / 5;
        } else {
            word[i] = v[num % 3];
            num = num / 3;
        }
    }
    cout << "Слово: " << word << endl;
    return 0;
}