class Solution {  
public:  
    vector<int> twoSum(vector<int>& a, int target) {  
          
        int n=a.size();  
        vector<pair<int,int>> v;
        
        for(int i=0;i<n;i++){
            v.push_back({a[i],i});
        }
        
        sort(v.begin(),v.end());
        
        int start=0,end=n-1;  
        vector<int>ans;  
        
        while(start<=end){  
            int sum=v[start].first+v[end].first;  
            
            if(sum==target){  
                ans.push_back(v[start].second); 
                ans.push_back(v[end].second); 
                return ans;  
            }  
            else if(sum>target){  
                end--;  
            }  
            else{  
                start++; 
            }  
        }  
        
        return ans;  
    }  
};