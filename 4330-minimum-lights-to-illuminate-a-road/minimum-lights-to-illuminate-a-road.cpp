class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] == 0)
                continue;
            int L = max(0, i - lights[i]);
            int R = min(n - 1, i + lights[i]);

            diff[L]++;
            diff[R + 1]--;
        }

        vector<int> illuminated(n, 0);
        int curr = 0;
        for (int i = 0; i < n; i++) {
            curr += diff[i];

            if (curr > 0) {
                illuminated[i] = 1;
            }
        }

        int extra = 0;
        int i = 0;
        while (i < n) {
            if (illuminated[i]==1) {
                i++;
                continue;
            }
            int place = min(n - 1, i + 1);
            extra++;
            int right = min(n - 1, place + 1);

            i = right + 1;
        }
        return extra;
    }
};