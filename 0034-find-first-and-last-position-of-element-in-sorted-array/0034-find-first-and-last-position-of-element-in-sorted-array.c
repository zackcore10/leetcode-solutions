#include <stdlib.h>

int* searchRange(int* a, int n, int t, int* re) {
    int *res = (int *)(malloc)(2 * sizeof(int));
    *re = 2;
    res[0] = -1;
    res[1] = -1;

    if (n == 0) return res;

    // 1. Find the First Occurrence (Left Bound)
    int l = 0, r = n - 1;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        if (a[mid] >= t) {
            r = mid - 1; // Squeeze to the left to find the first 't'
        } else {
            l = mid + 1;
        }
    }
    
    // Check if the target actually exists in the array
    if (l < n && a[l] == t) {
        res[0] = l;
    } else {
        return res; // If first element isn't found, target doesn't exist
    }

    // 2. Find the Last Occurrence (Right Bound)
    r = n - 1; // Reset right pointer (l stays at first occurrence to save time)
    while (l <= r) {
        int mid = l + (r - l) / 2;
        if (a[mid] <= t) {
            l = mid + 1; // Squeeze to the right to find the last 't'
        } else {
            r = mid - 1;
        }
    }
    res[1] = r;

    return res;
}
