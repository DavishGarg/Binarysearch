#include <iostream>
using namespace std;

int search(int n) {
    int s = 0;
    int e = n;
    int mid;
    int ans = -1;

    while (s <= e) {
        mid = s + (e - s) / 2;
        long long square = 1LL * mid * mid;  // avoid overflow

        if (square == n) {
            return mid;
        }
        if (square < n) {
            ans = mid;
            s = mid + 1;
        } else {
            e = mid - 1;
        }
    }
    return ans;
}

int main() {
    int n = 264;
    cout << "Square root (floor) of " << n << " is: " << search(n);
    return 0;
}
