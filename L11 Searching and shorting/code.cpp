#include<iostream>
#include <limits.h>
using namespace std;
int main(){
	int n;
	cin >> n;
	int totalsum = 0;
	for(int i =1; i <=n; i++){
		int sum = 0;
		for(int j =1; j<=i; j++){
			if (i%j == 0){
				sum= sum + j;
			}
		}
		totalsum= totalsum + sum ;
	}
	// return totalsum;
	cout<< totalsum << endl;
	// Write your code here.	
	
}