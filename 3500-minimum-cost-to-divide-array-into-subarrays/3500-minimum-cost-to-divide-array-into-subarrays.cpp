class Solution {
public:
    using ll = long long;

    struct Line {
        ll m, b;

        ll get(ll x) {
            return m * x + b;
        }
    };

    // Check whether the middle line is unnecessary
    bool bad(Line a, Line b, Line c) {
        return (__int128)(b.b - a.b) * (b.m - c.m) >=
               (__int128)(c.b - b.b) * (a.m - b.m);
    }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<ll> sumNums(n + 1, 0);
        vector<ll> sumCost(n + 1, 0);

        // Calculate prefix sums
        for (int i = 0; i < n; i++) {
            sumNums[i + 1] = sumNums[i] + nums[i];
            sumCost[i + 1] = sumCost[i] + cost[i];
        }

        ll totalCost = sumCost[n];

        vector<ll> dp(n + 1, 0);
        deque<Line> dq;

        // First subarray starts at index 0
        dq.push_back({0, 0});

        for (int i = 1; i <= n; i++) {
            ll x = sumNums[i];

            // Remove lines that will never give the minimum
            while (dq.size() >= 2 &&
                   dq[0].get(x) >= dq[1].get(x)) {
                dq.pop_front();
            }

            // Calculate minimum DP value
            dp[i] = x * sumCost[i] + dq.front().get(x);

            // Add the line corresponding to l = i
            ll m = -sumCost[i];
            ll b = dp[i] + 1LL * k * (totalCost - sumCost[i]);

            Line newLine = {m, b};

            // Remove unnecessary lines from the back
            while (dq.size() >= 2 &&
                   bad(dq[dq.size() - 2], dq.back(), newLine)) {
                dq.pop_back();
            }

            dq.push_back(newLine);
        }

        // Add the constant contribution of k
        return dp[n] + 1LL * k * totalCost;
    }
};