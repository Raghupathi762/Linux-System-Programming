#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <errno.h>
#include<stdlib.h>

int main(int argc ,char *agr[])
{
    int fd;
    char buff[4095];
    if(argc!=3)
    {
       printf("Enter the file \n");
        return 0;
    }
    fd=open(agr[1], O_RDWR,0644);
    if(fd<0)
    {
        perror("fd:");
        return 0;
    }
    int fd1=open(agr[2], O_CREAT| O_RDWR|O_TRUNC,0644);
    if(fd1<0)
    {
        perror("fd1:");
        return 0;
    }
    int size =read(fd,buff,4095);
    if(size <0)
    {
        perror("file read:");
        return 0;
    }
    if(write(fd1,&buff,size)<0)
    {
        perror("writte :");
        return 0;
    }
    close(fd);
    close(fd1);
    return 0;
} 
