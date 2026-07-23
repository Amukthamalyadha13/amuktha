#include<stdio.h>
void main(){
    int pagetable[20],n,i;
    int pageno,pagesize,offset,logicaladdr,physicaladdr,frameno;
    printf("enter the no.f pages");
    scanf("%d",&n);
    printf("enter size of page");
    scanf("%d",&pagesize);
    printf("enter the page table");
    for(i=0;i<n;i++){
        printf("page %d-->frameno:",i);
         scanf("%d",&pagetable[i]);
    }
    printf("enter logicaladdress");
    scanf("%d",&logicaladdr);
    pageno=logicaladdr/pagesize;
    offset=logicaladdr%pagesize;
    frameno=pagetable[pageno];
    physicaladdr=offset+frameno*pagesize;
    printf("pageno %d",pageno);
    printf("offset %d ",offset);
    printf("frameno %d ",frameno);
    printf("physicaladdress %d ",physicaladdr);
   this is amukthaaaa
}

fill
