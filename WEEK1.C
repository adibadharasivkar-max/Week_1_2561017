#include<stdio.h>
#include<conio.h>
struct product
{
    int pid;
    char pname[20];
    int pqun;
    int price;
    int total;
};
void main()
{
    FILE *fp;
    struct product p[5];
    int i,searchld,found=0;
    float bill=0;
    clrscr();
    printf("Enter details of 5 products:\n");
    for(i=0;i<5;i++)
    {
	printf("\n product id:");
	scanf("%d",&p[i].pid);
	printf("\n Enter product name:");
	scanf("%s",p[i].pname);
	printf("\n Enter product quantity:");
	scanf("%d",&p[i].pqun);
	printf("\n Enter product price:");
	scanf("%d",&p[i].price);
	p[i].total=p[i].pqun*p[i].price;
}
	fp=fopen("shop.dat","wb");
	fwrite(p,sizeof(p),1,fp);
	fclose(fp);
	fp=fopen("shop.dat","rb");
	fread(p,sizeof(p),1,fp);
    printf("\n------------------------------------------------------------\n");
    printf("pid\tpname\tpqun\tprice\ttotal\n");
    printf("------------------------------------------------------------\n");
    for(i=0;i<5;i++)
    {
	printf("%d\t%s\t%d\t%d\t%d\n",p[i].pid,p[i].pname,p[i].pqun,p[i].price,p[i].total);
	bill=bill+p[i].total;
    }
    printf("---------------------------------------------------------------\n");
    printf("total bill=%f\n",bill);
    fclose(fp);
    printf("\n Enter product id to search:");
    scanf("%d",&searchld);
    for(i=0;i<5;i++)
    {
	if(p[i].pid==searchld)
	{
	    printf("\n product found\n");
	    printf("pid:%d\npname:%s\npqun:%d\nprice:%d\ntotal:%d\n",p[i].pid,p[i].pname,p[i].pqun,p[i].price,p[i].total);
	    found=1;
	    break;
	}
    }
    if(found==0)
    printf("\n product not found");
    getch();
}