#include <vector>

using namespace std;

void serial_add(vector<float> &a, vector<float> &b, vector<float> &c){
	for(int i = 0; i<a.size();i++){
		c[i] = a[i] + b[i];
	}
}
