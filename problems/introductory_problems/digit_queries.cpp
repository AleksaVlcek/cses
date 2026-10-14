#include <iostream>
#include <vector>
using namespace std;

int main() {
    short q;
    unsigned long long k, temp;
    unsigned long long num, step, ten, len;

    cin >> q;

    for (short i = 0; i < q; i++) {
        cin >> k;

        len = 0, temp = k;
        while (temp > 0) {temp /= 10; len++;}
        
        vector<unsigned long long> arr(len);
        ten = 1;
        for (unsigned long long i = 0; i < len; i++) {
            arr[i] = 9 * ten;
            ten *= 10;
        }

        temp = k; step = 0; num = 0;
        while (temp > (step + 1) * arr[step]) {
            temp -= (step + 1) * arr[step];
            num += arr[step];
            step++;
        }
        num += (temp / (step + 1));
        temp %= (step + 1);
        num += (temp ? 1 : 0);

        if (temp != 0) {
            for (unsigned long long j = 0; j < step - temp + 1; j++) num /= 10;
        }
        cout << num % 10 << endl;
    }

    return 0;
}
