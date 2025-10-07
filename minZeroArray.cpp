class Solution {
public:

    bool check(vector<int>nums,vector<vector<int>>& qr,int k)
    {
        int n=nums.size();

        vector<int>v(n);
        
        for(int i=0;i<k;i++)
        {
            int l=qr[i][0],r=qr[i][1],val=qr[i][2];
            v[l]-=val;
            if(r+1<n) 
            {
                v[r+1]+=val;
            }
        }

        bool pos=1;
    
        for(int i=1;i<n;i++)
        {
            // cout<<nums[i]<<" ";
            v[i]+=v[i-1];
             if(nums[i]>abs(v[i])) 
             {
               pos=0;
             }

        }
        // cout<<k<<endl;
        // for(auto x : nums)
        // {
        //     cout<<x<<' ';
        // }
        // cout<<endl;
        if(nums[0]>abs(v[0])) return 0;
        return pos;
    }


    int minZeroArray(vector<int>& nums, vector<vector<int>>& qr) {

        int n=nums.size();

        int k=qr.size();

        int s=0,e=k;

        int ans=-1;

        while(s<=e)
        {
            int mid=(s+e)/2;

            bool res=check(nums,qr,mid);

            if(res)
            {
                ans=mid;
                e=mid-1;
            }
            else{
                s=mid+1;
            }

        }
        return ans;
    }
};
