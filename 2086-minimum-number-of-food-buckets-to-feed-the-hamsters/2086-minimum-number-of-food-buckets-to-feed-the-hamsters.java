class Solution {
    public int minimumBuckets(String h) {
        if (h.equals("H") || h.startsWith("HH") || h.endsWith("HH") || h.contains("HHH"))
            return -1;
        return count(h, "H") - count(h, "H.H");
    }

    private int count(String h, String pattern) {
        int k = 0;
        for (int i = h.indexOf(pattern); i >= 0; i = h.indexOf(pattern, i + pattern.length()))
            k++;
        return k;
    }
}