
#include <iostream>
#include <vector>
using namespace std;

// Memoization
int memo[100];

int fibonacciMemo(int n) {

    if (n <= 1) {
        return n;
    }

    if (memo[n] != -1) {
        return memo[n];
    }

    memo[n] = fibonacciMemo(n - 1)
            + fibonacciMemo(n - 2);

    return memo[n];
}

// Tabulation
int fibonacciTab(int n) {

    vector<int> dp(n + 1);

    dp[0] = 0;

    if (n >= 1) {
        dp[1] = 1;
    }

    for (int i = 2; i <= n; i++) {
        dp[i] = dp[i - 1] + dp[i - 2];
    }

    return dp[n];
}

int main() {

    int n = 7;

    for (int i = 0; i < 100; i++) {
        memo[i] = -1;
    }

    cout << "Fibonacci using Memoization: "
         << fibonacciMemo(n) << endl;

    cout << "Fibonacci using Tabulation: "
         << fibonacciTab(n) << endl;

    return 0;
}
