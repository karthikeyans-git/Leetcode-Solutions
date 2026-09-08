class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {

        double res;
        vector<int>a=nums1;
       a.insert(a.end(),nums2.begin(),nums2.end());
          sort(a.begin(),a.end());
          int n=a.size();
          
          if(n%2==0)
          {
            return (double)((a[n/2]+a[(n/2)-1])/2.0);
          }
          else{
            return a[n/2];
          }
        
    }
};