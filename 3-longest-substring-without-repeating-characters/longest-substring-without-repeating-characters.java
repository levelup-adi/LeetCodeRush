
import java.util.*;

class Solution {
    public int lengthOfLongestSubstring(String s) {

        HashSet<Character> st = new HashSet<>();

        int left = 0;
        int maxi = 0;

        for (int right = 0; right < s.length(); right++) {

            while (st.contains(s.charAt(right))) {
                st.remove(s.charAt(left));
                left++;
            }

            st.add(s.charAt(right));

            maxi = Math.max(maxi, right - left + 1);
        }

        return maxi;
    }
}
