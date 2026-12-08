#include<iostream>
#include<vector>
using namespace std;
int find(vector<int> v,int i,int ql,int qr,int nl,int nr){
	if(ql>nr || qr<nl) return 1e9+1;
	if(ql <= nl && qr >= nr) return v[i];
	else{
		int mid=(nl+nr)/2;
		return min(find(v,i*2,ql,qr,nl,mid),find(v,i*2+1,ql,qr,mid+1,nr));
	}
}
int main(){
	int N,newN=1;
	cin>>N;
	while(N>newN){
		newN*=2;
	}
	vector<int> v(newN*2,1e9+1);
	for(int i=newN;i<newN+N;i++){
		int n;
		cin>>n;
		v[i]=n;
	}
	for(int i=newN-1;i>0;i--){
		v[i]=min(v[i*2],v[(i*2)+1]);
	}
	int ql,qr;
	cin>>ql>>qr;
	cout<<find(v,1,ql,qr,0,newN-1);
	
}
