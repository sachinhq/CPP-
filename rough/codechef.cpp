#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    int arr[n];
	    int marks=0;
	    for(int i=0;i<n;i++){
	        cin>>arr[i];
	        marks+=arr[i];
	    }
	    float pass=(n+1)*100*0.5;
	    if(marks<=pass){
	        cout<<pass-marks<<endl;
	    }
	    
	}

}
