
#include <iostream>
#include <unordered_set>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n;

    vector<int> A(n);

    for (int i = 0; i < n; i++)
        cin >> A[i];

    cin >> m;

    vector<int> B(m);

    for (int i = 0; i < m; i++)
        cin >> B[i];

    unordered_set<int> st;

    for (int x : A)
        st.insert(x);

    unordered_set<int> result;

    for (int x : B) {
        if (st.find(x) != st.end())
            result.insert(x);
    }

    cout << "Common Elements: ";

    for (int x : result)
        cout << x << " ";

    return 0;
}
