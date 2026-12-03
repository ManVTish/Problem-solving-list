#include <bits/stdc++.h>
using namespace std;

int main(){

#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif

	std::string s = "ADOBECODEBANC";
	std::string t = "ABC";

    int s_len = s.size();
    int t_len = t.size();

	int l=0;
	int min_len = INT_MAX;
	int min_idx = 0;
	int required = 0;
	int need = t_len;
	std::vector<int> t_freq(128,0); // important distinction, this is for required freq
	for(char c:t){
		t_freq[c]++;
	}

	for(int r=0; r<s_len; r++){
		if(t_freq[s[r]] > 0){
			required++;
		}

		t_freq[s[r]]--;

		while(required == need){
			if(r-l+1 < min_len){
				min_len = r-l+1;
				min_idx = l;
			}

			t_freq[s[l]]++;
			if(t_freq[s[l]] > 0){
				required--;
			}
			l++;
		}
	}

	std::string s_res = s.substr(min_idx, min_len);
	cout<<s_res;

	return 0;
}

/*
1. form a ASCI char (128) freq list

2. for each char in T increase count by 1 and maintain freq list

3. maintain markers like min_len, min_idx, required, needed

4. Now, iterate on main string S

5. if the char's freq count > 0 in freq list, update the required criteria satisfaction

6. for each char in S while iterating, decrement the freq in freq list for that char
   (irrespective). So for B it goes from 1 -> 0; but for D it goes from 0 -> -1

7. while requirement is satisfied

8. check for min_w len and update min_idx as left

9. first, restore the char freq before moving left forward

10. check if that char's freq is > 0, if so reduce from required

11. move l forward
*/
