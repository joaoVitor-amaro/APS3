#include "mochila.h"
#include <vector>

using namespace std;

int progDinamica(
    vector<Item>& itens,
    int Q
) {

    int n = itens.size();

    vector<vector<int>> dp(

        n + 1,
        vector<int>(
            Q + 1,
            0
        )
    );

    for (int i = 1;
         i <= n;
         i++) {

        for (int w = 0;
             w <= Q;
             w++) {

            if (
                itens[i-1].peso <= w
            ) {

                dp[i][w] = max(

                    dp[i-1][w],

                    itens[i-1].valor +
                    dp[i-1][
                        w -
                        itens[i-1].peso
                    ]
                );
            }

            else {

                dp[i][w] =
                    dp[i-1][w];
            }
        }
    }

    return dp[n][Q];
}