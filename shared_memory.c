#include <stdio.h>
#include <string.h>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <unistd.h>
#include <sys/wait.h>

int main(){
    key_t key=1234;
    int shmid=shmget(key,1024,0666|IPC_CREAT);
    char *data=(char*)shmat(shmid,NULL,0);
    pid_t pid=fork();
    if(pid>0){
        strcpy(data,"Hello from Parent Process!");
        wait(NULL);
        shmdt(data);
        shmctl(shmid,IPC_RMID,NULL);
    }else{
        sleep(1);
        printf("Child read: %s\n",data);
        shmdt(data);
    }
    return 0;
}