#include <bits/stdc++.h>
using namespace std;

int main(){

#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif

	std::string s = "aababbcaacc";
	int k = 2;
	int max_w = 0; // safe than INT_MIN if string is empty
	int l = 0;

	unordered_map<char, int> freq;

	for(int r=0; r<s.size(); r++){
		freq[s[r]]++;

        // while distinct count > k, decrease window size
		while(freq.size() > k){
			--freq[s[l]];

			// remove the key if value is reduced to 0
			if(freq[s[l]] == 0){
				freq.erase(s[l]);
			}
			++l;
		}

		max_w = max(max_w, r-l+1);
	}

	cout<<max_w;

	return 0;
}
