#include<stdio.h>
int main(){
	int b1_ID=101,b1_year=2000,b1_status=1;
	char b1_title[]="bookA";
	char b1_auther='D';
	
	int b2_ID=102,b2_year=2001,b2_status=0;
	char b2_title[]="bookb";
	char b2_auther='k';
	
	int b3_ID=103,b3_year=2002,b3_status=1;
	char b3_title[]="bookc";
	char b3_auther='s';
	
	int b4_ID=104,b4_year=2003,b4_status=0;
	char b4_title[]="bookd";
	char b4_auther='p';
	
	int b5_ID=105,b5_year=2004,b5_status=1;
	char b5_title[]="bookA";
	char b5_auther='l';
	
	int choice;
	printf("Search by:  1=ID , 2=auther , 3=year rang\n");
	scanf("%d",&choice);
	
	if(choice==1){// search ID:
		int searchID;
		printf("Enter book ID:");
		scanf("%d",&searchID);
		
        if(searchID == b1_ID)
            printf("%d %s %c %d %s\n", b1_ID, b1_title, b1_auther, b1_year, b1_status? "Available":"Borrowed");
		else if(searchID==b2_ID)
		     printf("%d %s %c %d %s\n", b2_ID, b2_title, b2_auther, b2_year, b2_status? "Available":"Borrowed");
	   	else if(searchID==b3_ID)
		     printf("%d %s %c %d %s\n", b3_ID, b3_title, b3_auther, b3_year, b3_status? "Available":"Borrowed");
	    else if(searchID==b4_ID)
		     printf("%d %s %c %d %s\n", b4_ID, b4_title, b4_auther, b4_year, b4_status? "Available":"Borrowed");
	    else if(searchID==b5_ID)
		     printf("%d %s %c %d %s\n", b5_ID, b5_title, b5_auther, b5_year, b5_status? "Available":"Borrowed");
	}
	
	else if(choice==2){// search author:
		char searchauthor;
		printf("Enter book auther:");
		scanf(" %c",&searchauthor);
		
        if(searchauthor == b1_auther)
            printf("%d %s %c %d %s\n", b1_ID, b1_title, b1_auther, b1_year, b1_status? "Available":"Borrowed");
		else if(searchauthor==b2_ID)
		     printf("%d %s %c %d %s\n", b2_ID, b2_title, b2_auther, b2_year, b2_status? "Available":"Borrowed");
	   	else if(searchauthor==b3_ID)
		     printf("%d %s %c %d %s\n", b3_ID, b3_title, b3_auther, b3_year, b3_status? "Available":"Borrowed");
	    else if(searchauthor==b4_ID)
		     printf("%d %s %c %d %s\n", b4_ID, b4_title, b4_auther, b4_year, b4_status? "Available":"Borrowed");
	    else if(searchauthor==b5_ID)
		     printf("%d %s %c %d %s\n", b5_ID, b5_title, b5_auther, b5_year, b5_status? "Available":"Borrowed");
	}
	else if(choice==3){
		int startyear,endyear;
		printf("Enter start year:");
		scanf("%d",&startyear);
		printf("Enter endyear:");
		scanf("%d",&endyear);
		
		if(b1_year>=startyear && b1_year<=endyear)
            printf("%d %s %c %d %s\n", b1_ID, b1_title, b1_auther, b1_year, b1_status? "Available":"Borrowed");
		else if(b2_year>=startyear&&b2_year<=endyear)
	        printf("%d %s %c %d %s\n", b2_ID, b2_title, b2_auther, b2_year, b2_status? "Available":"Borrowed");
		 else if(b3_year>=startyear&&b3_year<=endyear)
    	    printf("%d %s %c %d %s\n", b3_ID, b3_title, b3_auther, b3_year, b3_status? "Available":"Borrowed");
	    else if(b4_year>=startyear&&b4_year<=endyear)
		    printf("%d %s %c %d %s\n", b4_ID, b4_title, b4_auther, b4_year, b4_status? "Available":"Borrowed");
        else if(b5_year>=startyear&&b5_year<=endyear)
		    printf("%d %s %c %d %s\n", b5_ID, b5_title, b5_auther, b5_year, b5_status? "Available":"Borrowed");
	   	else{
	   		printf("No book found:");
		   }
	}
	
	
	
	return 0;
}