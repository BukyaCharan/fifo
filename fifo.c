#include<stdio.h>
#include<fcntl.h>
#include<stdlib.h>
#include<unistd.h>
int main()
{
	FILE *file1;
	int fifo_server,fifo_client;
	char str[256];
	char*buf;
	int choice=1;
	printf("choose the request to be sent to server from options below:");
	printf("\n\t\t Enter 1 for OS name \n\ Enter 2 for Distribution \n\ Enter 3 for kernal version \n");
	scanf("%d",&choice);
	fifo_server=open("fifo_server",O_RDWR);
	if(fifo_server<0)
	{
		printf("Error in opening file");
		exit(-1);
	}
	while(fifo_server,&choice,sizeof(int));
	fifo_client=open("fifo_client",O_RDWR);
	if(fifo_client<0)
	{
		printf("error in opening file");
		exit(-1);
	}
	buf=malloc(10*sizeof(char));
	read(fifo_client,buf,10*sizeof(char));
	printf("\n ***Reply from server is %s\***\n",buf);
	close(fifo_server);
	close(fifo_client);
	return 0;
}