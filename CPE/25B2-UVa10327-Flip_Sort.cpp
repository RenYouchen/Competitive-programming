#include <iostream>
#include <vector>

using namespace std;

int main() {
	int n;
	while(cin >> n) {
		vector<int> v;
		while(n--) {
			int a;
			cin >> a;
			v.push_back(a);
		}
		
		int count = 0;
		
		for(int i = 0; i < v.size(); i++) {
			for(int j = 0; j < i; j++) {
				if(v[i] < v[j]) {
					count++;
					int temp = v[i];
					v[i] = v[j];
					v[j] = temp;
				}
			}
		}
		cout << "Minimum exchange operations : " << count << endl;
	}
}
