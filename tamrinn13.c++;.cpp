#include <iostream>
#include <algorithm>
using namespace std;
int main(){
int n;
if(!(cin>>n)||  n<=0 || n>1000)
return 0;
double numbers[1000];
for(int i=0;i<n;++i)if(!(cin>>numbers[i]))return 0;
sort(numbers, numbers + n); 
for(int i=0;i<n;++i){cout<<numbers[i];if(i<n-1)cout<<" ";}cout<<endl;
sort(numbers, numbers + n, greater<double>());
for(int i=0;i<n;++i){cout<<numbers[i];if(i<n-1)cout<<" ";}cout<<endl;
return 0;
}