class Solution {
public:
    bool possible(vector<int>& position, int mid, int m) {
        int count = 1;
        int last = position[0];
        for(int i = 1; i < position.size(); i++) {
            if(position[i] - last >= mid) {
                count++;
                last = position[i];
            }

            if(count >= m) {
                return true;
            }
        }
        return false;
    }
    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(), position.end());
        int l = 1;
        int r = position.back() - position[0];
        int ans = 0;
        while(l <= r) {
            int mid = l + (r - l) / 2;

            if(possible(position, mid, m)) {
                ans = mid;
                l = mid + 1;
            }
            else {
                r = mid - 1;
            }
        }
        return ans;
    }
};