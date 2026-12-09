class Solution {
    public String shortestBeautifulSubstring(String s, int k) {
        String ans = "";
        int len = 10001;

        int one = 0;
        int left = 0;

        for (int i = 0; i < s.length(); i++) {
            if (s.charAt(i) == '1') {
                one++;
            }

            while (left <= i && one > k) {
                if (s.charAt(left) == '1') {
                    one--;
                }
                left++;
            }

            if (one == k) {
                while(left <= i && s.charAt(left) == '0'){
                    left++;
                }
                int curlen = i - left + 1;
                String sub = s.substring(left, i + 1);

                if (curlen < len) {
                    len = curlen;
                    ans = sub;
                }else if(curlen == len && ans.compareTo(sub) > 0){
                    ans = sub;
                }
            }
        }

        return ans;
    }
}