class Solution {
    public int busyStudent(int[] stime, int[] etime, int q) {
        int count = 0;
        int n = stime.length;
        for (int i = 0; i < n; i++) {
            if (stime[i] <= q && q <= etime[i]) {
                count++;
            }
        }
        return count;
    }
}