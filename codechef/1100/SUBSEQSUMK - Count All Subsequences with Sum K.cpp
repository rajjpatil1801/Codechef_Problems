
public static int cnt = 0;
public static void cal(int[] arr,int index,int currsum,int target){
    if(index==arr.length){
        if(currsum==target) cnt++;
        return;
    }
    cal(arr,index+1,currsum,target);
    cal(arr,index+1,currsum + arr[index],target);
    
}


public static int countSubsequences(int[] nums, int k) {
    // write your code here 
    
    cal(nums,0,0,k);
    return cnt;
    
}
