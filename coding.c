#include <stdio.h>
int main(){
	int n,x[10000];
	scanf("%d",&n);
	for(int i=0;i<n;i++)
	scanf("%d",&x[i]);
	int l=x[0];
	for(int i=0;i<n;i++)
	if(x[i]>l)l=x[i];
	for(int i=0;i<l;i++){int c=0;
	for(int j=0;j<n;j++){
		if(x[j]==i){c++;break;
	}}
	if(c==0)printf("%d ",i);
}}
