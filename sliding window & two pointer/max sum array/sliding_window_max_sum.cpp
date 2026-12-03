#include <bits/stdc++.h>
using namespace std;

int main(){

#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif

	std::vector<int> v = {1, 4, 2, 10, 23, 3, 1, 0, 20};
	int k = 4;

	int curr_sum = 0;

    // fixed size sliding window technique
	for(int i=0; i<k; i++){
		curr_sum += v[i];
	}
	int total_sum = curr_sum;

	for(int i=1; i<v.size()-k+1; i++){
		int ldx = k+i-1;
		curr_sum = curr_sum + v[ldx] - v[i-1];
		total_sum = max(total_sum, curr_sum);
	}

	cout<<total_sum;

	return 0;
}
