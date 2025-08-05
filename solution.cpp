class Solution {
public:
    long long minimumTime(vector<int>& time, int totalTrips) {
        long long ans=0;

        long long lo=1;
        long long hi=1LL*(*min_element(time.begin(),time.end()))*totalTrips;// if we complete the travel by the bus that takes the minimum time for each travel
    
        while(lo<=hi){
            long long mid=(lo+hi)/2;
            long long sum=0;
            for(int i=0;i<time.size();i++){
                   sum+=mid/time[i];
            }
            if(sum<totalTrips){
               lo=mid+1;
            }else{
                ans=mid;
            hi=mid-1;}
        }
        
        return ans;
    }
};
