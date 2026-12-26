#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

double findMedian(vector<int>& a, vector<int>& b) {

    vector<int> c;

    int i = 0, j = 0;

    while (i < a.size() && j < b.size()) {
        if (a[i] < b[j])
            c.push_back(a[i++]);
        else
            c.push_back(b[j++]);
    }

    while (i < a.size())
        c.push_back(a[i++]);

    while (j < b.size())
        c.push_back(b[j++]);

    int n = c.size();

    if (n % 2 == 0)
        return (c[n / 2 - 1] + c[n / 2]) / 2.0;

    return c[n / 2];
}

int main() {

    vector<int> a = {1, 3, 5};
    vector<int> b = {2, 4, 6};

    cout << "Median = " << findMedian(a, b);

    return 0;
}
