
#include <iostream>
#include <algorithm>
using namespace std;

int main() {

    int n = 3;
    int capacity = 5;

    int weight[] = {1, 2, 3};
    int value[] = {6, 10, 12};

    int dp[4][6] = {0};

    for (int i = 1; i <= n; i++) {

        for (int w = 1; w <= capacity; w++) {

            if (weight[i - 1] <= w) {

                dp[i][w] = max(
                    value[i - 1] +
                    dp[i - 1][w - weight[i - 1]],

                    dp[i - 1][w]
                );

            }
            else {

                dp[i][w] = dp[i - 1][w];

            }
        }
    }

    cout << "Maximum Profit: "
         << dp[n][capacity];

    return 0;
}
