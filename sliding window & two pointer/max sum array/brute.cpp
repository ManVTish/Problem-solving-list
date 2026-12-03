#include <bits/stdc++.h>
using namespace std;


int main(){

#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif

	std::vector<int> v = {1, 4, 2, 10, 23, 3, 1, 0, 20};// {5, 2, -1, 0, 3};
	int k = 4;
	long int max_sum = INT_MIN;


	for(int i=0; i<v.size()-k; i++){
		long int sum = 0;
		for(int j=i; j<k+i; j++){
			sum += v[j];
		}
		max_sum = max(max_sum, sum);
	}

	cout<<max_sum;

	return 0;
}
