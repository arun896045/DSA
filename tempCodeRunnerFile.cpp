 int fact=1;
   while(n!=0){
     int  r=n%2;
     r=r*fact;
    sum=sum+r;
    fact=fact*10;
    n=n/2;
   }