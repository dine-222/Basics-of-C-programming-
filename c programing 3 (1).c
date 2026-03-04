#include<stdio.h>
int main(){
 int p1,c,t;
 printf("enter the value:\n");
 scanf("%d",&p1);
 printf("enter the value:\n");
 scanf("%d",&c);
 t=p1-c;
  printf("enter the total value:%d\n",t);
  printf("total mark calculation \n");
 int m1,m2,m3,z;
 printf("enter the mark 1:\n");
 scanf("%d", &m1);
 printf("enter the mark 2:\n");
 scanf("%d", &m2);
 printf("enter the mark 3:\n");
 scanf("%d", &m3);
 z=m1+m2+m3;
 printf("enter the total mark:%d\n",z);
 printf("total area sum \n");
 int l, b, a;
 printf("enter the length:\n");
 scanf("%d", &l);
 printf("enter the breath:\n");
 scanf("%d", &b);
 a=l*b;
 printf("enter the total area:%d\n",a);
 
 printf("temperature average sum\n");
  int f, h, k, s;
 printf("enter the morning:\n");
 scanf("%d",&f);
 printf("enter the afternoon:\n");
 scanf("%d",&h);
 printf("enter the evening:\n");
 scanf("%d",&k);
 s=(f+h+k)/3;
 printf("enter the total temperature:%d\n",s);
 
 printf("minute sum\n");
 float p, o;
 printf("enter the minute:\n");
 scanf("%f",&p);
 o=p/60;
 printf("enter the hour:%.2f\n",o);
 
 printf("discount amount sum\n");
 float v, w, g;
 printf("enter the price:\n");
 scanf("%f", &v);
 printf("enter the discount percentage:\n");
 scanf("%f", &w);
 g=v*(w/100);
 printf("enter the d amount :%.2f\n",g);
 
 printf("seconds sum \n");
 float minute, hour, second;
 printf("enter the minute:\n");
 scanf("%f", &minute);
 printf("enter the hour:\n");
 scanf("%f", &hour);
 second=(hour*3600)+(minute*60);
 printf("enter the second :%.2f\n",second);
 
 printf("total student in the class \n");
 int boys, girls, total;
 printf("enter the boys:\n");
 scanf("%d", &boys);
 printf("enter the girls:\n");
 scanf("%d", &girls);
 total= boys + girls;
 printf("enter the total strength :%d\n", total);
 
 printf("average sum\n");
 int l1,l2,t1;
 printf("enter the mark:\n");
 scanf("%d", &l1);
 printf("enter the mark:\n");
 scanf("%d", &l2);
 t1= (l1/l2)*100;
 printf("enter the total strength :%d\n",t1);
 
 printf("swap the weight\n");
 int b1,b2,t4;
 printf("enter the weight b1:\n");
 scanf("%d", &b1);
 printf("enter the weight b2:\n");
 scanf("%d", &b2);
 t4= b1;
 b1=b2;
 b2=t4;
 printf("enter the swap weight b1:%d\n",b1);
 printf("enter the swap weight b2:%d\n",b2);
 return 0;
  }

 