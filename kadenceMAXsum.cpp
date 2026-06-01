#include<iostream>
using std::cout;
using std::cin;
using std::endl;
using std::string;
using std::max;

//maximum subarray  sum
int main () {
int arr[7] ={3,-4,5,4,-1,7,-8};
int n =7;
int sum=0;
int nextsum=0;
for(int i=0;i<n;i++) {
    sum+=arr[i];
    nextsum =max(sum,nextsum);
    if(sum<0) {
        sum=0;
    }
}
cout<<nextsum;
return 0;
}
