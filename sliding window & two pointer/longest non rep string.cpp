#include <bits/stdc++.h>
using namespace std;

int main(){

#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif

	std::string s = "geeksforgeeks"; //"abcddabac";

	int res=0;
	// space:  O(1)
	std::vector<bool> vis(26,false);

	int l=0, r=0;

    // time:  O(n)
	while(r < s.length()){
		while(vis[s[r] - 'a'] == true){
			vis[s[l] - 'a'] = false;
			l++;
		}

		vis[s[r] - 'a'] = true;
		res = max(res, (r - l + 1));
		r++;
	}

	cout<<res;

	return 0;
}
