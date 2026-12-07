#include <iostream>
#include <set>
#include <sstream>

using namespace std;

int main() {
	string s;
	set<string> st;
	while(cin >> s) {
		for(int i = 0; i < s.size(); i++) {
			if(isalpha(s[i])) s[i] = tolower(s[i]);
			else s[i] = ' ';
		}
		stringstream ss(s);
		while(ss>>s) {
			st.insert(s);
		}
	}
	for(auto c : st) {
		cout << c << endl;
	}

}
