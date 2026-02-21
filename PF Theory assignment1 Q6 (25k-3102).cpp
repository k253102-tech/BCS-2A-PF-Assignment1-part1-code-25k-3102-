#include<stdio.h>
int main(){
	float min1,max1,avg1,hum1,rain1;
	float min2,max2,avg2,hum2,rain2;
	float min3,max3,avg3,hum3,rain3;
	float min4,max4,avg4,hum4,rain4;
	float min5,max5,avg5,hum5,rain5;
	float hottest,coldest,monthlyaverage,totalrain;
	
	printf("Day1 data:\n");
	scanf("%f %f %f %f %f",&min1,&max1,&avg1,&hum1,&rain1);
	
	printf("Day2 data:\n");
	scanf("%f %f %f %f %f",&min2,&max2,&avg2,&hum2,&rain2);
	
	printf("Day3 data:\n");
	scanf("%f %f %f %f %f",&min3,&max3,&avg3,&hum3,&rain3);
	
	printf("Day4 data:\n");
	scanf("%f %f %f %f %f",&min4,&max4,&avg4,&hum4,&rain4);
	
	printf("Day5 data:\n");
	scanf("%f %f %f %f %f",&min5,&max5,&avg5,&hum5,&rain5);
	
	if(min1<-50||max1>50||hum1<0||hum1>100||rain1<0){
		printf("Invailed data:\n");
		return 0;
	}
	if(min2<-50||max2>50||hum2<0||hum2>100||rain2<0){
		printf("Invailed data:\n");
		return 0;
	}
	if(min3<-50||max3>50||hum3<0||hum3>100||rain3<0){
		printf("Invailed data:\n");
		return 0;
	}
	if(min4<-50||max4>50||hum4<0||hum4>100||rain4<0){
		printf("Invailed data:\n");
		return 0;
	}
	if(min5<-50||max5>50||hum5<0||hum5>100||rain5<0){
		printf("Invailed data:\n");
		return 0;
	}
	// hottest
	hottest=max1;
	if(max2>hottest) hottest=max2;
	if(max3>hottest) hottest=max3;
	if(max4>hottest) hottest=max4;
	if(max5>hottest) hottest=max5;
	// coldest
	coldest=min1;
	if(min2<coldest) coldest=min2;
	if(min3<coldest) coldest=min3;
	if(min4<coldest) coldest=min4;
	if(min5<coldest) coldest=min5;
	// Monthly Average
	monthlyaverage=(avg1+avg2+avg3+avg4+avg5)/5;
	//total rain
	totalrain=rain1+rain2+rain3+rain4+rain5;
	// identify heatwaves
	if(avg1>35 && avg2>35 && avg3>35)
	        printf("Heatwave detected:\n");
	else if(avg2>35 && avg3>35 && avg4>35)
	        printf("Heatwave detected:\n");
	else if(avg3>35 && avg4>35 && avg5>35)
	        printf("Heatwave detected:\n");
	else
	       printf("Not Heatwave detected:\n");
	       
	printf("Hotest temperature:%.2f\n",hottest);
	printf("coldest temperature:%.2f\n",coldest);
	printf("Monthly average:%.2f\n",monthlyaverage);
	printf("Total rain fall:%.2f\n",totalrain);
	printf("Next day predication:%.2f\n",monthlyaverage);
	
	if(monthlyaverage>30)
	    printf("Month was hot:\n");
	else if(monthlyaverage<10)
	    printf("Month was cold:\n");
	else
	    printf("Month was moderate:\n");
	    // leap year
	int year;
	    printf("Enter a year:\n");
	    scanf("%d",&year);
	if(year%400==0 && year!=100)
	    printf("Leap year:\n");
	else if(year%4==0)
	    printf("Leap year:\n");
	else
	    printf("Not leap year:\n");
	       
	       
	return 0;
}