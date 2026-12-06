class Solution {
    public int subarraysDivByK(int[] nums, int k) {

        HashMap<Integer, Integer> rec = new HashMap<>();
        int c = 0;
        int n = nums.length;
        int sum = 0;
        rec.put(0,1);
        for(int i=0;i<n;i++) {
            sum += nums[i];
            int target = sum % k;
            if(target < 0) {
                target += k;
            }
            if(rec.containsKey(target)) {
                c+= rec.get(target);
            }
            rec.put(target, rec.getOrDefault(target, 0) + 1);
        }
        return c;
    }
}