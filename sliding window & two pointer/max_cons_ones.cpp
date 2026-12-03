#include <bits/stdc++.h>
using namespace std;

int main(){

#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif

	std::vector<int> v = {0, 0, 1, 1, 1, 0, 1, 1, 1, 0, 0, 0, 0, 1, 1, 1, 1};
	//{1, 1, 1, 0, 0, 0, 1, 1, 1, 1, 0};
	int k = 2;
	int max_w = 0;
	int l = 0;
	int num_zeros = 0;

	// 

	for(int r=0; r<v.size(); r++){
		if(v[r] == 0){
			num_zeros++;
		}

        // while window size is invalid, adjust window
		while(num_zeros > k){
			if(v[l] == 0){
				num_zeros--;
			}

			l++;
		}

		max_w = max(max_w, r-l+1);
	}

	cout<<max_w;

	return 0;
}

// reference: https://algomap.io/problems/max-consecutive-ones-iii
