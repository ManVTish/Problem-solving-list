#include <bits/stdc++.h>
using namespace std;

int main(){

#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif

	std::vector<int> v = {5, 4, 1, 8, 7, 1, 3}; //{1, 2, 3, 4, 5, 6};
	int k = 3;
	int len = v.size();
	int sum = 0;

	int l=0, r=len-1;
	int i=0;
	while(l<=r && i<k){
		if(v[l] > v[r]){
			sum += v[l];
			l++;
		} else {
			sum += v[r];
			r--;
		}
		i++;
	}

	cout<<sum;

	return 0;
}
