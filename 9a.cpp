#include<stdio.h>
int main(){  
	int pages[50],frame[10];
	int n,f,i,j,k=0,fault=0,found;
	printf("enetr number of pages:");
	scanf("%d",&n);
	printf("enter  page reference string:");
	for(i=0;i<n;i++)
	scanf("%d",&pages[i]);
	printf("enter number of frames:");
	scanf("%d",&f);
	for(i=0;i<f;i++)
	frame[i]=-1;
	for(i=0;i<n;i++){
		found=0;
		for(j=0;j<f;j++){
		if(frame[j]==pages[i]){
			found=1;
			break;
		}
	}
	if(!found){
		frame[k]=pages[i];
		k=(k+1)%f;
		fault++;
	}
}
printf("total pages faults(FIFO)=%d\n",fault);
return 0;
}
