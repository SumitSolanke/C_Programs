#include<stdio.h>
#define MAX 3


struct QUEUE
{
	int irear,ifront;
	int aiframe[MAX];
};


void fnFIFO(int[],int);
void fnLRU(int[],int);
void fnOptimal(int[],int);

int main()
{
	int ilen,ii,ich,aipage_seq[30],ians;
	
	printf("\n*******************************");
	printf("\n PAGE REPLACEMENT ALGORITHMS:- ");
	printf("\n*******************************");

	
	printf("\n\nEnter the number of pages in sequence:-");
	scanf("%d",&ilen);

	
	printf("\n\nEnter the sequence of pages requested by CPU:\n");
	for(ii=0;ii<ilen;ii++)
		scanf("%d",&aipage_seq[ii]);

	do
	{
		printf("\n*********MENU**********");
		printf("\n1.First In First Out\n2.Least Recently Used\n3.Optimal");
		printf("\nEnter your choice:");
		scanf("%d",&ich);

		switch(ich)
		{
			case 1:
				fnFIFO(aipage_seq,ilen);
				break;
			case 2:
				fnLRU(aipage_seq,ilen);
				break;
			case 3:
				fnOptimal(aipage_seq,ilen);
				break;
			default:
				printf("\n\tINVALID CHOICE:");
				break;
		}
		printf("\n\nDo you want to use another algorithm(y=1/n=0):");
		scanf("%d",&ians);
	}while(ians==1);
}


void fnFIFO(int aipage_seq[],int ilen)
{
	struct QUEUE mm;
	int ii,ij,flag,ipage_fault;

	mm.irear=0;
	mm.ifront=-1;
	ipage_fault=0;
	ij=0;
	do
	{
		mm.aiframe[ij]=999;
		ij=(ij+1)%MAX;
	}while(ij!=0);
	printf("\nThe content of the main memory while processing of CPU are:-");
	for(ii=0;ii<ilen;ii++)
	{
		ij=0;flag=0;
		do
		{
			if(aipage_seq[ii]==mm.aiframe[ij])
			{
				flag=1;
				break;
			}
			ij=(ij+1)%MAX;
		}while(ij!=0);
		if(flag==0)
		{
			ipage_fault++;
			if(((mm.irear==MAX-1)&&(mm.ifront==-1))||(mm.ifront==mm.irear))
			{
				mm.ifront=(mm.ifront+1)%MAX;
			}
			mm.aiframe[mm.irear]=aipage_seq[ii];
			mm.irear=(mm.irear+1)%MAX;
		}
		ij=0;
		printf("\n\t");
		do
		{
			printf("%-5d",mm.aiframe[ij]);
			ij=(ij+1)%MAX;
		}while(ij!=0);
		printf("\n\t");
	}
	printf("\n\nNumber of page faults=%d\n",ipage_fault);
	printf("\n\nNumber of page hits=%d\n",(ilen-ipage_fault));
	printf("\nFaulting Frequency:=%d percent",(ipage_fault*100/ilen));
	printf("\nHit Ratio:=%d percent",((ilen-ipage_fault)*100/ilen));

}


void fnLRU(int aipage_seq[],int ilen)
{
	struct QUEUE mm;
	int ii,ij,ik,flag,ipage_fault,ilast_req[MAX],icount,iind;

	mm.irear=0;
	mm.ifront=0;
	ipage_fault=0;
	iind=0;
	ij=0;
	do
	{
		mm.aiframe[ij]=999;
		ij=(ij+1)%MAX;
	}while(ij!=0);
	printf("\nThe content of the main memory while processing of CPU are:-");
	for(ii=0;ii<ilen;ii++)
	{
		ij=0;
		flag=0;
		do
		{
			if(aipage_seq[ii]==mm.aiframe[ij])
			{
				flag=1;
				break;
			}
			ij=(ij+1)%MAX;
		}while(ij!=0);
		if(flag==0)
		{
			ipage_fault++;
			if(iind==MAX)
			{
				for(ij=0,icount=ii-1;icount>=0;icount--)
				{
					if(ij==0)
					{
						ilast_req[ij]=aipage_seq[icount];
						ij++;
					}
					else
					{
						for(ik=0;ik<ij;ik++)
						{
							if(aipage_seq[icount]==ilast_req[ik])
							{
								break;
							}
						}
						if(ik==ij)
						{
							ilast_req[ij]=aipage_seq[icount];
							ij++;
						}
						if(ij==MAX)
							break;
					}
				}
				ij=0;
				do
				{
					if(ilast_req[2]==mm.aiframe[ij])
					{
						flag=1;
						break;
					}
					ij=(ij+1)%MAX;
				}while(ij!=0);
				mm.irear=ij;
				iind--;
			}
			mm.aiframe[mm.irear]=aipage_seq[ii];
			mm.irear=(mm.irear+1)%MAX;
			iind++;
		}
		ij=0;
		printf("\n\t");
		do
		{
			printf("%-5d",mm.aiframe[ij]);
			ij=(ij+1)%MAX;
		}while(ij!=0);
		printf("\n\t");
	}
	printf("\n\nNumber of page faults=%d\n",ipage_fault);
        printf("\n\nNumber of page hits=%d\n",(ilen-ipage_fault));
	printf("\nFaulting Frequency:=%d",(ipage_fault*100/ilen));
	printf("\nHit Ratio:=%d percent",((ilen-ipage_fault)*100/ilen));

}


void fnOptimal(int aipage_seq[],int ilen)
{
	struct QUEUE mm;
	int ii,ij,ik,flag,ipage_fault;
	int ilast_req[MAX],icount,iind,ifill_ind[MAX];

	mm.irear=0;
	mm.ifront=0;
	ipage_fault=0;
	iind=0;
	ij=0;
	do
	{
		mm.aiframe[ij]=999;
		ilast_req[ij]=999;
		ij=(ij+1)%MAX;
	}while(ij!=0);
	printf("\nThe content of the main memory while processing of CPU are:-");
	for(ii=0;ii<ilen;ii++)
	{
		ij=0;
		flag=0;
		do
		{
			if(aipage_seq[ii]==mm.aiframe[ij])
			{
				flag=1;
				break;
			}
			ij=(ij+1)%MAX;
		}while(ij!=0);
		if(flag==0)
		{
			ipage_fault++;
			if(iind==MAX)
			{
				for(ik=0,icount=ii+1;icount<ilen;icount++)
				{
					ij=0;
					do
					{
						if((mm.aiframe[ij]==aipage_seq[icount])&&(aipage_seq[icount]!=ilast_req[0])&&(aipage_seq[icount]!=ilast_req[1]))
						{
							ilast_req[ik]=aipage_seq[icount];
							ifill_ind[ik]=ij;
							ik++;
						}
						ij=(ij+1)%MAX;
					}while(ij!=0);
					if(ik==MAX-1)
					{
						flag=1;
						break;
					}
				}
				for(ij=0;ij<MAX;ij++)
				{
					for(ik=0;ik<2;ik++)
					{
						if(ij==ifill_ind[ik])
							break;
					}
					if(ik==2)
						break;
				}
				mm.irear=ij;
				iind--;
			}
			mm.aiframe[mm.irear]=aipage_seq[ii];
			mm.irear=(mm.irear+1)%MAX;
			iind++;
		}
		ij=0;
		printf("\n\t");
		do
		{
			printf("%-5d",mm.aiframe[ij]);
			ilast_req[ij]=999;
			ij=(ij+1)%MAX;
		}while(ij!=0);
		printf("\n\t");
	}
	printf("\n\nNumber of page faults=%d\n",ipage_fault);
	printf("\n\nNumber of page hits=%d\n",(ilen-ipage_fault));
	printf("\nFaulting Frequency:=%d",(ipage_fault*100/ilen));
	printf("\nHit Ratio:=%d percent",((ilen-ipage_fault)*100/ilen));
}
