#include<stdio.h>
# include<conio.h>
main()
{
int ms,mp[10],i,
temp,n=0; char ch = 'y';
printf("\nenter the total memory available(in Bytes)--");
scanf("%d",&ms);
temp=ms;
for(i=0;ch=='y';i++,n++)
{
	printf("\nenter memory required for process %d (in Bytes)--",i+1);
	scanf("%d",&mp[i]);
	if(mp[i]<=temp)
	{
		printf("\nmemory is allocated for process %d",i+1);
		temp = temp - mp[i];
	}
	else
	{
		printf("\nMemory is Full"); break;
	}
	printf("\nDo You Want to Continue(y/n) --");
	scanf(" %c", &ch);
}
printf("\n\ntotal memory available --%d",ms);
printf("\n\n\tPROCESS\t\tMEMORY ALLOCATE");
for(i=0;i<n;i++)
printf("\n \t%d\t\t%d",i+1,mp[i]);
printf("\n\ntotal memory allocated is %d",ms-temp);
printf("\ntotal external fragmentation is %d",temp);
}
