class Solution {
public:
    /*
      bool possible(vector<int>& arr, int div, int threshold) {
        int n = arr.size();
        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum += ceil((double)arr[i] / div);
        }
        return sum <= threshold;
    }
    int smallestDivisor(vector<int>& arr, int threshold) {
         int n = arr.size();
        int maxi = *max_element(arr.begin(), arr.end());
        int mini = *min_element(arr.begin(), arr.end());

        // First brute-force version
        for (int d = 1; d <= maxi; d++) {
            int sum = 0;
            for (int i = 0; i < n; i++) {
                sum += ceil((double)arr[i] / d);
            }
            if (sum <= threshold) {
                return d;
            }
        }

        // OR second approach using helper
        /*
        for (int d = mini; d <= maxi; d++) {
            if (possible(arr, d, threshold)) {
                return d;
            }
        }
        */

    //     return -1;
    // }
    
    //optimal
      bool possible(vector<int>& arr, int div, int threshold) {
        long long sum = 0;
        for (int num : arr) {
            sum += ceil((double)num / div);
        }
        return sum <= threshold;
    }

    int smallestDivisor(vector<int>& arr, int threshold) {
        int n = arr.size();
        if (n > threshold) return -1;

        int low = 1;
        int high = *max_element(arr.begin(), arr.end());
        int ans = high;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (possible(arr, mid, threshold)) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
};