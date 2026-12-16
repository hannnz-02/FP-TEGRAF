
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;

    cout << "Masukkan jumlah elemen: ";
    cin >> n;

    vector<int> arr(n);
    vector<int> dp(n, 1);
    vector<int> prev(n, -1);

    cout << "Masukkan elemen array:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int maxLength = 1;
    int lastIndex = 0;

    for (int i = 1; i < n; i++) {
        for (int j = 0; j < i; j++) {

            if (arr[i] > arr[j] &&
                dp[j] + 1 > dp[i]) {

                dp[i] = dp[j] + 1;
                prev[i] = j;
            }
        }

        if (dp[i] > maxLength) {
            maxLength = dp[i];
            lastIndex = i;
        }
    }

    cout << "\nPanjang subsequence terpanjang: "
         << maxLength << endl;

    vector<int> result;
    int index = lastIndex;

    while (index != -1) {
        result.push_back(arr[index]);
        index = prev[index];
    }

    cout << "Subsequence: ";
    for (int i = result.size() - 1; i >= 0; i--) {
        cout << result[i] << " ";
    }

    cout << endl;

    return 0;
}
