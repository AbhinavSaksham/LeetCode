// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

// The API is already defined for you:
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {

        int low = 1;
        int high = n;

        while(low < high) {

            int mid = low + (high - low) / 2;

            if(isBadVersion(mid)) {
                // Current version is bad.
                // First bad version can be mid or before it.
                high = mid;
            }
            else {
                // Current version is good.
                // First bad version must be after mid.
                low = mid + 1;
            }
        }

        return low;
    }
};