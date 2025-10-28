#include <stdio.h>
#include <string.h>
#include <windows.h>

int index = 0;
int count,tempo;

struct hotel{
	char location[1000];
	char city[1000];
	char price[100];
	char rooms[100];
	char bathrooms[100];
	char carpark[100];
	char type[1000];
	char furnish[1000];
}data[10000],temp[10000];


int stringtoint(char a[]){
	int ii =0;
	int length = strlen(a)-1;
	int jj = 1;
	
	while(length>=0){
		ii+=(a[length] - '0') * jj;
		jj*=10;
		length--;
	}
	return ii;
}


void displaydata(){
	int a,b;
	
	do{
		printf("Number of rows: ");
		scanf("%d",&a);
		getchar();
		
	}while(a <= 0);
		if(a > index){
			a = index;
		}
		for(int i=0;i <= a ;i++){
		printf("%-26s %-15s %-12s %-9s %-10s %-12s %-11s %-15s\n",data[i].location,data[i].city,data[i].price,data[i].rooms,data[i].bathrooms,data[i].carpark,data[i].type,data[i].furnish);	
		}
	}


void searchdata(){
	char a[1000];
	
	do{
	printf("Choose column: ");
	scanf("%s",a);
	getchar();
	
	
	}
	while(strcmp(a,"Location")!=0 && 
			strcmp(a,"City")!=0 && 
			strcmp(a,"Price")!=0 && 
			strcmp(a,"Rooms")!=0 && 
			strcmp(a,"Bathroom")!=0 && 
			strcmp(a,"Carpark")!=0 && 
			strcmp(a,"Type")!=0 && 
			strcmp(a,"Furnish")!=0);
	
	char b[1000];
	
	printf("What data do you want to find? ");
	scanf("%s",b);
	getchar();
	
	int flag = 0;
	if(strcmp(a,"Location") == 0){
		for(int i=0;i<index;i++){
			if(strcmp(b,data[i].location) == 0){
				if(flag == 0){
					printf("Data found. Detail of data:\n");
					printf("%-26s %-15s %-12s %-9s %-10s %-12s %-11s %-15s\n",data[i].location,data[i].city,data[i].price,data[i].rooms,data[i].bathrooms,data[i].carpark,data[i].type,data[i].furnish);	
					flag = 1;
				}
				printf("%-26s %-15s %-12s %-9s %-10s %-12s %-11s %-15s\n",data[i].location,data[i].city,data[i].price,data[i].rooms,data[i].bathrooms,data[i].carpark,data[i].type,data[i].furnish);	
			}
		}
	}else if(strcmp(a,"City") == 0){
		for(int i=0;i<index;i++){
			if(strcmp(b,data[i].city) == 0){
		if(flag == 0){
					printf("Data found. Detail of data:\n");
					printf("%-26s %-15s %-12s %-9s %-10s %-12s %-11s %-15s\n",data[i].location,data[i].city,data[i].price,data[i].rooms,data[i].bathrooms,data[i].carpark,data[i].type,data[i].furnish);
					
					flag = 1;
				}
				printf("%-26s %-15s %-12s %-9s %-10s %-12s %-11s %-15s\n",data[i].location,data[i].city,data[i].price,data[i].rooms,data[i].bathrooms,data[i].carpark,data[i].type,data[i].furnish);
			}
		}
	}else if(strcmp(a,"Price") == 0){
		for(int i=0;i<index;i++){
			if(strcmp(b,data[i].price) == 0){
		if(flag == 0){
					printf("Data found. Detail of data:\n");
					printf("%-26s %-15s %-12s %-9s %-10s %-12s %-11s %-15s\n",data[i].location,data[i].city,data[i].price,data[i].rooms,data[i].bathrooms,data[i].carpark,data[i].type,data[i].furnish);
					
					flag = 1;
				}
				printf("%-26s %-15s %-12s %-9s %-10s %-12s %-11s %-15s\n",data[i].location,data[i].city,data[i].price,data[i].rooms,data[i].bathrooms,data[i].carpark,data[i].type,data[i].furnish);
			}
		}
	}else if(strcmp(a,"Rooms") == 0){
		for(int i=0;i<index;i++){
			if(strcmp(b,data[i].rooms) == 0){
		if(flag == 0){
					printf("Data found. Detail of data:\n");
					printf("%-26s %-15s %-12s %-9s %-10s %-12s %-11s %-15s\n",data[i].location,data[i].city,data[i].price,data[i].rooms,data[i].bathrooms,data[i].carpark,data[i].type,data[i].furnish);
					
					flag = 1;
				}
				printf("%-26s %-15s %-12s %-9s %-10s %-12s %-11s %-15s\n",data[i].location,data[i].city,data[i].price,data[i].rooms,data[i].bathrooms,data[i].carpark,data[i].type,data[i].furnish);
			}
		}
	}else if(strcmp(a,"Bathroom") == 0){
		for(int i=0;i<index;i++){
			if(strcmp(b,data[i].bathrooms) == 0){
		if(flag == 0){
					printf("Data found. Detail of data:\n");
					printf("%-26s %-15s %-12s %-9s %-10s %-12s %-11s %-15s\n",data[i].location,data[i].city,data[i].price,data[i].rooms,data[i].bathrooms,data[i].carpark,data[i].type,data[i].furnish);
					
					flag = 1;
				}
				printf("%-26s %-15s %-12s %-9s %-10s %-12s %-11s %-15s\n",data[i].location,data[i].city,data[i].price,data[i].rooms,data[i].bathrooms,data[i].carpark,data[i].type,data[i].furnish);
			}
		}
	}else if(strcmp(a,"Carpark") == 0){
		for(int i=0;i<index;i++){
			if(strcmp(b,data[i].carpark) == 0){
		if(flag == 0){
					printf("Data found. Detail of data:\n");
					printf("%-26s %-15s %-12s %-9s %-10s %-12s %-11s %-15s\n",data[i].location,data[i].city,data[i].price,data[i].rooms,data[i].bathrooms,data[i].carpark,data[i].type,data[i].furnish);
					
					flag = 1;
				}
				printf("%-26s %-15s %-12s %-9s %-10s %-12s %-11s %-15s\n",data[i].location,data[i].city,data[i].price,data[i].rooms,data[i].bathrooms,data[i].carpark,data[i].type,data[i].furnish);
			}
		}
	}else if(strcmp(a,"Type") == 0){
		for(int i=0;i<index;i++){
			if(strcmp(b,data[i].type) == 0){
		if(flag == 0){
					printf("Data found. Detail of data:\n");
					printf("%-26s %-15s %-12s %-9s %-10s %-12s %-11s %-15s\n",data[i].location,data[i].city,data[i].price,data[i].rooms,data[i].bathrooms,data[i].carpark,data[i].type,data[i].furnish);
					
					flag = 1;
				}
				printf("%-26s %-15s %-12s %-9s %-10s %-12s %-11s %-15s\n",data[i].location,data[i].city,data[i].price,data[i].rooms,data[i].bathrooms,data[i].carpark,data[i].type,data[i].furnish);
			}
		}
	}else if(strcmp(a,"Furnish") == 0){
		for(int i=0;i<index;i++){
			if(strcmp(b,data[i].furnish) == 0){
		if(flag == 0){
					printf("Data found. Detail of data:\n");
					printf("%-26s %-15s %-12s %-9s %-10s %-12s %-11s %-15s\n",data[i].location,data[i].city,data[i].price,data[i].rooms,data[i].bathrooms,data[i].carpark,data[i].type,data[i].furnish);
					
					flag = 1;
				}
				printf("%-26s %-15s %-12s %-9s %-10s %-12s %-11s %-15s\n",data[i].location,data[i].city,data[i].price,data[i].rooms,data[i].bathrooms,data[i].carpark,data[i].type,data[i].furnish);
			}
		}
	}
		if(flag == 0){
			printf("Data Not Found!\n");
		}	
}

void sortdata(){
	char a[100];
	do{
	printf("Choose column: ");
	scanf("%s",a);
	getchar();
}while(strcmp(a,"Location")!=0 && 
		strcmp(a,"City")!=0 && 
		strcmp(a,"Price")!=0 && 
		strcmp(a,"Rooms")!=0 && 
		strcmp(a,"Bathroom")!=0 && 
		strcmp(a,"Carpark")!=0 && 
		strcmp(a,"Type")!=0 && 
		strcmp(a,"Furnish")!=0);


	char b[100];
do{
	printf("Sort ascending or descending? ");
	scanf("%s",b);
	getchar();
	
}while(strcmp(b,"asc")!=0 && strcmp(b,"desc")!=0);
	if(strcmp(b,"asc") == 0){
	
	if(strcmp(a,"Location")==0){
	
	for(int i=1;i<index;i++){
		for(int j=1;j<index-i;j++){
			
			if(strcmp(data[j].location , data[j+1].location) > 0){
				struct hotel temp = data[j];
				
				data[j] = data[j + 1];
				data[j + 1] = temp;
			}	
		}
	}
}else if(strcmp(a,"City")==0){
	for(int i=1;i<index;i++){
		for(int j=1;j<index-i;j++){
			
			if(strcmp(data[j].city , data[j+1].city)>0){
				struct hotel temp = data[j];
				
				data[j] = data[j + 1];
				data[j + 1] = temp;
			}
		}
	}
}else if(strcmp(a,"Price")==0){
	for(int i=1;i<index-i;i++){
		for(int j=1;j<index-i;j++){
			int a1 = stringtoint(data[j].price);
			int a2 = stringtoint(data[j+1].price);
			
			if(a1>a2){
				struct hotel temp = data[j];
				data[j] = data[j + 1];
				data[j + 1] = temp;
			}
		}
	}
}else if(strcmp(a,"Rooms")==0){
	for(int i=1;i<index;i++){
		for(int j=1;j<index-i;j++){
			int a1 = stringtoint(data[j].rooms);
			int a2 = stringtoint(data[j+1].rooms);
			
			if(a1>a2){
				struct hotel temp = data[j];
				data[j] = data[j + 1];
				data[j + 1] = temp;
			}
		}
	}
}else if(strcmp(a,"Bathroom")==0){
	for(int i=1;i<index;i++){
		for(int j=1;j<index-i;j++){
			int a1 = stringtoint(data[j].bathrooms);
			int a2 = stringtoint(data[j+1].bathrooms);
			
			if(a1>a2){
				struct hotel temp = data[j];
				data[j] = data[j + 1];
				data[j + 1] = temp;
			}
		}
	}
}else if(strcmp(a,"Carpark")==0){
	for(int i=1;i<index;i++){
		for(int j=1;j<index-i;j++){
			int a1 = stringtoint(data[j].carpark);
			int a2 = stringtoint(data[j+1].carpark);
			
			if(a1>a2){
				struct hotel temp = data[j];
				data[j] = data[j + 1];
				data[j + 1] = temp;
			}
		}
	}
}else if(strcmp(a,"Type")==0){
	for(int i=1;i<index;i++){
		for(int j=1;j<index-i;j++){
			
			if(strcmp(data[j].type , data[j+1].type)>0){
				struct hotel temp = data[j];
				
				data[j] = data[j + 1];
				data[j + 1] = temp;
			}
		}
	}
}else if(strcmp(a,"Furnish")==0){
	for(int i=1;i<index;i++){
		for(int j=1;j<index-i;j++){
			
			if(strcmp(data[j].furnish , data[j+1].furnish)>0){
				struct hotel temp = data[j];
				
				data[j] = data[j + 1];
				data[j + 1] = temp;
				}
			}
		}
	}
}		else{
	if(strcmp(a,"Location")==0){
		for(int i=1;i<index;i++){
			for(int j=1;j<index-i;j++){
			
			if(strcmp(data[j].location , data[j+1].location)<0){
				struct hotel temp = data[j];
				
				data[j] = data[j + 1];
				data[j + 1] = temp;
			}
		}
	}
}else if(strcmp(a,"City")==0){
	for(int i=1;i<index;i++){
		for(int j=1;j<index-i;j++){
			
			if(strcmp(data[j].city , data[j+1].city)<0){
				struct hotel temp = data[j];
				
				data[j] = data[j + 1];
				data[j + 1] = temp;
			}
		}
	}
}else if(strcmp(a,"Price")==0){
	for(int i=1;i<index-i;i++){
		for(int j=1;j<index-i;j++){
			int a1 = stringtoint(data[j].price);
			int a2 = stringtoint(data[j+1].price);
			
			if(a1<a2){
				struct hotel temp = data[j];
				data[j] = data[j + 1];
				data[j + 1] = temp;
			}
		}
	}
}else if(strcmp(a,"Rooms")==0){
	for(int i=1;i<index-i;i++){
		for(int j=1;j<index-i;j++){
			int a1 = stringtoint(data[j].rooms);
			int a2 = stringtoint(data[j+1].rooms);
			
			if(a1<a2){
				struct hotel temp = data[j];
				data[j] = data[j + 1];
				data[j + 1] = temp;
			}
		}
	}
}else if(strcmp(a,"Bathroom")==0){
	for(int i=1;i<index-i;i++){
		for(int j=1;j<index-i;j++){
			int a1 = stringtoint(data[j].bathrooms);
			int a2 = stringtoint(data[j+1].bathrooms);
			
			if(a1<a2){
				struct hotel temp = data[j];
				data[j] = data[j + 1];
				data[j + 1] = temp;
			}
		}
	}
}else if(strcmp(a,"Carpark")==0){
	for(int i=1;i<index-i;i++){
		for(int j=1;j<index-i;j++){
			int a1 = stringtoint(data[j].carpark);
			int a2 = stringtoint(data[j+1].carpark);
			
			if(a1<a2){
				struct hotel temp = data[j];
				data[j] = data[j + 1];
				data[j + 1] = temp;
			}
		}
	}
}else if(strcmp(a,"Type")==0){
	for(int i=1;i<index-i;i++){
		for(int j=1;j<index-i;j++){
			
			if(strcmp(data[j].type , data[j+1].type)<0){
				struct hotel temp = data[j];
				
				data[j] = data[j + 1];
				data[j + 1] = temp;
			}
		}
	}
}else if(strcmp(a,"Furnish")==0){
	for(int i=1;i<index-i;i++){
		for(int j=1;j<index-i;j++){
			
			if(strcmp(data[j].furnish , data[j+1].furnish)<0){
				struct hotel temp = data[j];
				
				data[j] = data[j + 1];
				data[j + 1] = temp;
					}
				}
			}
		}
	}
	
	
for(int i=0;i<=10;i++){
	printf("%-26s %-15s %-12s %-9s %-10s %-12s %-11s %-15s\n",data[i].location,data[i].city,data[i].price,data[i].rooms,data[i].bathrooms,data[i].carpark,data[i].type,data[i].furnish);
	}
}


void exportdata(){
	char a[1000];
	char b[1000];
	
	printf("File name: ");
	scanf("%s",a);
	getchar();
	
	sprintf(b,"%s.csv",a);
	
	FILE *fpp = fopen(b,"w");
	
	for(int i=0;i<index;i++){
		
		fprintf(fpp,"%s,%s,%s,%s,%s,%s,%s,%s\n",data[i].location,data[i].city,data[i].price,data[i].rooms,data[i].bathrooms,data[i].carpark,data[i].type,data[i].furnish);
		
		}
		
		printf("Data successfully written to file %s.csv!\n",a);
		
		
		fclose(fpp);
}

void exittt(){
	Sleep(100000);
}

void Menu(){
	FILE *fp = fopen("file.csv","r");
	
	while(!feof(fp)){
		fscanf(fp,"%[^,],%[^,],%[^,],%[^,],%[^,],%[^,],%[^,],%[^\n]\n",data[index].location,data[index].city,data[index].price,data[index].rooms,data[index].bathrooms,data[index].carpark,data[index].type,data[index].furnish);
		
		index++;
	}
	
	
	while(1){
	printf("What do you want to do?\n");
	printf("1. Display Data\n");
	printf("2. Search Data\n");
	printf("3. Sort Data\n");
	printf("4. Export Data\n");
	printf("5. Exit\n");
	printf("Your choice: ");
	int a;
	scanf("%d",&a); getchar();
	
	
		switch(a){
			case 1:
			displaydata();
			break;
		case 2:
			searchdata();
			break;
		
		case 3:
			sortdata();
			break;
		case 4:
			exportdata();
			break;
		
		case 5:
			exittt();
			break;
		
		default:
			Menu();
			break;
		}
	
	
	fclose(fp);
	}			
}


int main(){
	Menu();
return 0;
}
