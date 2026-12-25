static void getSubsets(int[] nums, int index, List < Integer > subSet, List<List< Integer >> powerSet) {
    if (index == nums.length) {
        powerSet.add(new ArrayList < > (subSet));
        return;
    }
    getSubsets(nums, index + 1, subSet, powerSet);
    subSet.add(nums[index]);

    getSubsets(nums, index + 1, subSet, powerSet);
    subSet.remove(subSet.size() - 1);

}


static List < List < Integer >> findSubsets(int[] inputNumbers) {
    // write your code here 
    List < List < Integer >> powerSet = new ArrayList < > ();
    List < Integer > subSet = new ArrayList < > ();
    getSubsets(inputNumbers, 0, subSet, powerSet);
    return powerSet;

}
