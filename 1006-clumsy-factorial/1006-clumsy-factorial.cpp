class Solution {
public:
    int clumsy(int n) {
  int ans = 0;
  int last = n;
  n -= 1;
  int i = 1;
  while(n>0){
    if(i%4==1)last*=n;
    else if(i%4==2)last/=n;
    else if(i%4==3){
        ans+=last;
        last=n;
    } 
    else{
        ans+=last;
        last =- n;
    }
    i++;
    n--;
  }     
  return ans+ last; 
    }
};