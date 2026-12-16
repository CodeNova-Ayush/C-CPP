class Solution {
    public int aggressiveCows(int[] arr, int k) {
        // code here
        java.util.Arrays.sort(arr);
        int low = 1, high = arr[arr.length - 1] - arr[0], answer = 0;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            int count = 1, last = arr[0];
            for (int i = 1; i < arr.length; i++) if (arr[i] - last >= mid) { count++; last = arr[i]; }
            if (count >= k) { answer = mid; low = mid + 1; }
            else high = mid - 1;
        }
        return answer;
    }
}