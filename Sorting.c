#include <stdio.h>

struct data
{
	char name[51];
	int number;
};

void swap(struct data *a, struct data *b)
{
	struct data temp = *a;
	*a = *b;
	*b = temp;
}

int main()
{
	int T,i;
	scanf("%d", &T);
	for(i=0;i<T;i++)
	{
		int j,N;
		scanf("%d", &N);
		struct data orang[N];
		for(j=0;j<N;j++)
		{
			getchar();
			scanf("%[^#]#%d", orang[j].name, &orang[j].number);
		}
		int swapped;
		do{
			swapped = 0;
			for(j=0;j<N-1;j++)
			{
				if(orang[j].number < orang[j+1].number)
				{
					swap(&orang[j], &orang[j+1]);
					swapped = 1;
				}
			}
		}while(swapped==1);
		do{
			int k;
			swapped = 0;
			for(j=0;j<N-1;j++)
			{
				for(k=1;k<N;k++)
				{
					if(strcmp(orang[j].name, orang[k].name)>0 && orang[j].number == orang[k].number)
					{
						swap(&orang[j], &orang[k]);
						swapped = 1;
					}
				}
			}
		}while(swapped == 1);
		printf("Case #%d:\n", i+1);
		for(j=0;j<N;j++)
		{
			printf("%s - %d\n", orang[j].name, orang[j].number);
		}
	}
	
	return 0;
}
