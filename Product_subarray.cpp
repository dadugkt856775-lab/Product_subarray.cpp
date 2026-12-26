#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> arr = {2, 3, -2, 4};

    int maxProduct = arr[0];
    int minProduct = arr[0];
    int result = arr[0];

    for (int i = 1; i < arr.size(); i++) {

        if (arr[i] < 0)
            swap(maxProduct, minProduct);

        maxProduct = max(arr[i], maxProduct * arr[i]);
        minProduct = min(arr[i], minProduct * arr[i]);

        result = max(result, maxProduct);
    }

    cout << "Maximum Product = " << result;

    return 0;
}
