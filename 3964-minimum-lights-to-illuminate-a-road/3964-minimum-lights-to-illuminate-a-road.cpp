class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);
                diff[l]++;
                diff[r + 1]--;
            }
        }
        vector<bool> visible(n, false);
        int cover = 0;
        for (int i = 0; i < n; i++) {
            cover += diff[i];
            visible[i] = cover > 0;
        }
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (visible[i])
                continue;
            int pos = min(n - 1, i + 1);
            count++;
            for (int j = max(0, pos - 1); j <= min(n - 1, pos + 1); j++) {
                visible[j] = true;
            }
        }
        return count;
    }
};