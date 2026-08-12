#define ll unsigned long long
#define pi pair<ll, ll>
class Solution {
public:
    multiset<pi> set1, set2;
    ll gcd(ll a, ll b) {
        if (b == 0)
            return a;
        return gcd(b, a % b);
    }
    void rec(ll i, ll num, ll deno, multiset<pi>& cset, vector<int>& nums) {
        if (i == nums.size()) {
            ll gg = gcd(num, deno);
            cset.insert({num / gg, deno / gg});
            return;
        }
        rec(i + 1, num, deno, cset, nums);
        rec(i + 1, num * nums[i], deno, cset, nums);
        rec(i + 1, num, deno * nums[i], cset, nums);
    }
    int countSequences(vector<int>& nums, long long k) {
        vector<int> part1, part2;
        int n = nums.size();
        part1.insert(part1.end(), nums.begin(), nums.begin() + n / 2);
        part2.insert(part2.end(), nums.begin() + n / 2, nums.end());
        rec(0, 1, 1, set1, part1);
        rec(0, 1, 1, set2, part2);
        map<pi, int> mp;
        for (auto& i : set1) 
            mp[i]++;
        int ans = 0;
        for (auto& i : set2) {
            ll num = k * i.second, deno = i.first, gg = gcd(num, deno);
            auto it = mp.find({num / gg, deno / gg});
            if (it != mp.end())
                ans += it->second;
        }
        return ans;
    }
};