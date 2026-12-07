#include <iostream>
#include <vector>
#include <cmath>

using namespace std;
//(temp * vol) / vol.Sum()
int main() {
	int cn; 
	cin >> cn;
	while(cn--) {
		int cap, temp, n;
		cin >> cap >> temp >> n;
		vector<long long> vols(n), temps(n);
		for(int i = 0; i < n; i++) 
			cin >> vols[i] >> temps[i];
		long long bestNum = -1, bestDen = 1;
		int bestI = -1, bestJ = -1;
		for(int i = 0; i < n; i++) {
			long long sv = 0, svt = 0;
			for(int j = i; j < n; j++) {
				sv += vols[j];
				svt += vols[j] * temps[j];
				if(sv > cap) break; 
				if(sv*2 < cap) continue;

				long long d = abs(svt - temp * sv);
				if(d > 5 * sv) continue;

				if(bestI == -1 || d * bestDen < bestNum * sv) {
					bestNum = d; bestDen = sv;
					bestI = i; bestJ = j;
				}
			}
		}
		if(bestI == -1) cout << "Not possible\n";
		else cout << bestI << " " << bestJ << "\n";
	}
}

