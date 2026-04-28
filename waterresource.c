 #include<stdio.h>
 #include<conio.h>
 void main()
 {
    int n,i,qt,count=0,temp,sq=0,bt[10],wt[10],tat[10],rem_bt[10];
    float awt=0,atat=0;
    printf("enter number of process");
    scanf("%d",&n);
    printf("enter burst time of the process");
    for(i =0;i<n;i++)
        {
            scanf("%d",&bt[i]);
            rem_bt[i]=bt[i];
        }
    printf("enter quantum time");
    scanf("%d",&qt);
    while(1)
    {
        for (i=0,count=0;i<n;i++)
        {
            temp=qt;
            if(rem_bt[i]==0)
            {
                count++;
                continue;
            }
            if(rem_bt[i]>qt)
            rem_bt[i]=rem_bt[i]-qt;
            else
            if(rem_bt[i]>=0)
            {
                temp=rem_bt[i];
                rem_bt[i]=0;
            }
            sq=sq+temp;
            tat[i]=sq;


        }
        if (n==count)
        break;
    }
    printf("\nprocess\tburst time\tturnaroundtimr\twatining time\n");
    for(i=0;i<n;i++)
    {
        wt[i]=tat[i]-bt[i];
        awt=awt+wt[i];
        atat=atat+tat[i];
        printf("\n%d\t%d\t\t%d\t\t%d",i+1,bt[i],tat[i],wt[i]);

    }
    awt=awt/n;
    atat=atat/n;
    printf("average waiting time=%f\n",awt);
    printf("average turnaround time=%f ",atat);
    getch();

 }


 #include<stdio.h>
#include<conio.h>
#define max 30

void main()
{
    int i,n,t=0,completed=0;
    int p[max],bt[max],rt[max],wt[max],tat[max];
    float awt=0,atat=0;
    int min,shortest;

    printf("enter the number of process");
    scanf("%d",&n);

    printf("enter process number");
    for(i=0;i<n;i++)
    {
        scanf("%d",&p[i]);
    }

    printf("enter the burst time of process");
    for(i=0;i<n;i++)
    {
        scanf("%d",&bt[i]);
        rt[i]=bt[i];   // 🔥 same as bt but changes during execution
    }

    // 🔥 SRTF logic (replaces sorting + wt loop)
    while(completed != n)
    {
        min = 9999;

        for(i=0;i<n;i++)
        {
            if(rt[i] > 0 && rt[i] < min)
            {
                min = rt[i];
                shortest = i;
            }
        }

        rt[shortest]--;   // run for 1 unit
        t++;

        if(rt[shortest] == 0)
        {
            completed++;

            tat[shortest] = t;
            wt[shortest] = tat[shortest] - bt[shortest];

            awt += wt[shortest];
            atat += tat[shortest];
        }
    }

    printf("process\t burst time\t waiting time\t turnaround time\n");

    for(i=0;i<n;i++)
    {
        printf("%d\t%d\t\t%d\t\t%d\n", p[i], bt[i], wt[i], tat[i]);
    }

    awt=awt/n;
    atat=atat/n;

    printf("awt=%f\n",awt);
    printf("atat=%f",atat);

    getch();
}


#include<stdio.h>
#include<conio.h>
#define max 30
void main()
{
    int i,j,n,t,bt[max],pr[max],wt[max],tat[max],pos;
    float atat=0,awt=0;
    printf("enter the numbr of process");
    scanf("%d",&n);
    printf("enter the burst time");
    for(i=0;i<n;i++)
    {
        scanf("%d",&bt[i]);
    }
    printf("enter the priority of process");
    for(i=0;i<n;i++)
    {
        scanf("%d",pr[i]);

    }
    for(int i=0;i<n;++)
    {
        pos=i;
        for(j=i+1;j<n;j++)
        {
            if(pr[j]<pr[pos])
            {
                pos=j;
            }
        }
        t=pr[i];
        pr[i]=pr[pos];
        pr[pos]=t;

        t=bt[i];
        bt[i]=bt[pos];
        bt[pos]=t;
    }
    wt[0]=0;
    printf()
}


#include<stdio.h>
#include<conio.h>
#define max 30
void main()
{
    int i,j,n,t,p[max],bt[max],wt[max],tat[max];
    float awt=0,atat=0;
    printf("enter the number of process");
    scanf("%d",&n);
    printf("enter process number");
    for(i=0;i<n;i++)
        {
            scanf("%d",&p[i]);
        }
    printf("enter the burst time of process");
     for(i=0;i<n;i++)
        {
            scanf("%d",&bt[i]);
        }
    for(i=0;i<n;i++)
    {
        for(j=0;j<n-i-1;j++)
        {
            if(bt[j]>bt[j+1])
            {
                t=bt[j];
                bt[j]=bt[j+1];
                bt[j+1]=t;

                t=p[j];
                p[j]=p[j+1];
                p[j+1]=t;


            }
        }
    }
    printf("process\t burst time\t waiting time\t turn arounf time :\n");
    for (i=0;i<n;i++)
    {
        wt[i]=0;
        tat[i]=0;
        for(j=0;j<i;j++)
        {
            wt[i]=wt[i]+bt[j];
        }
    tat[i]=wt[i]+bt[i];
    awt=awt+wt[i];
    atat=atat+tat[i];
    printf("%d\t%d\t\t%d\t\t%d",i+1,bt[i],wt[i],tat[i]);
    }
    awt=awt/n;
    atat=atat/n;
    printf("awt+%f\n",awt);
    printf("atat=%f",atat);
    getch();

}