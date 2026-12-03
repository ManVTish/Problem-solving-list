#include <bits/stdc++.h>
using namespace std;

int main(){

#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif

	std::string s = "BAABAABBBAAA";
	int len = s.length();
	int max_w = INT_MIN;
	int k=2;
	int l=0;
	int max_freq = INT_MIN;

	// hash map for character frequency
	unordered_map<char, int> freq;


	for(int r=0; r<len; r++){
		freq[s[r]]++; // increase count
		max_freq = max(max_freq, freq[s[r]]); // choose max freq

        // if window size is invalid (move left pointer)
		if(r-l+1 - max_freq > k){
			--freq[s[l]];
			++l;
		}

        // get max substr size
		max_w = max(max_w, r-l+1);
	}

	cout<<max_w;

	return 0;
}

// O(N) & O(1)
