class Solution {
public:
    int bulbSwitch(int n) {

        /*
        bool arr[n];
        
        for(int i=0;i<n;i++){
            arr[i]=true;
        }

        for(int i=1;i<n;i++){
            for(int j=i;j<n;j=i+1+j){
                arr[j]=!arr[j];
            }
        }

        for(int i=0;i<n;i++){
            if(arr[i]){
                c++;
            }
        }
    return c;*/

    long long ans=sqrtl(n);
    return ans;


    }
};