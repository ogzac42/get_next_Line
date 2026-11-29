#include <fcntl.h>
#include <stdio.h>
#include<unistd.h>
// int main () {
//     char buffer[13];
//     int fd = open("test.txt",O_RDONLY);
//     if(fd == -1){
//         perror("failed to open a file ");
//         return 1;
//     }
//     // write(fd,"hello world\n",12);
//     // lseek(fd, 0, SEEK_SET);
//     ssize_t bytes_read = read(fd, buffer, 4);
//     if(bytes_read == -1){
//         perror("read failed");
//         return 1;
//     }
//     int i = bytes_read;
//     buffer[bytes_read] = '\0';
//     printf("%zd\n", bytes_read);
//     printf("%s\n", buffer);
//     bytes_read = read(fd,&buffer[i],4);
//        if(bytes_read == -1){
//         perror("read failed");
//         return 1;
//     }
//     buffer[bytes_read + i] = '\0';
//     printf("%zd\n", bytes_read);
//     printf("%s\n",&buffer[i]); 
//     int j= i + bytes_read;
//     bytes_read = read(fd,&buffer[j],4);
//     if(bytes_read == -1){
//         perror("read failed");
//         return 1;
//     }
//     buffer[j + bytes_read] = '\0';
//     printf("%s\n", buffer);
//     close(fd);
// }


// int main(void)
// {
//     char *buffer = malloc(10);
//     if(buffer == NULL)
//         return 1;
//     int fd = open("v.txt",O_RDONLY);
//     if(fd == -1)
//     {
//         free(buffer);
//         buffer = NULL;
//         return 1;
//     }
//     ssize_t bytes_read = read(fd,buffer,2);
//     if(bytes_read == -1)
//     {
//         free(buffer);
//         buffer = NULL;
//         close(fd);
//         return 1;
//     }
//     buffer[bytes_read] = '\0';
//     printf("%s",buffer);
//     free(buffer);
//     buffer = NULL;
//     close(fd);
// }
// #include<string.h>
// int main(void)
// {
//     char p[] = "hello world";
//     int i = strlen(p);
//     char t[i];
//     memcpy(t,p,12);
//     printf("%s",t);
// }

void normanl_test()
{
    int a = 0;
    printf("%i\n",a);
    a++;
}
void static_test()
{
    static int a = 0;
    printf("%i\n",a);
    a++;
}
int main(void)
{
    normanl_test();
    normanl_test();
    normanl_test();
    static_test();
    static_test();
    static_test();
    return 0;
}

int main(void)
{
    char *new_stash = malloc(strlen(buffer) + strlen(stash) + 1);
    if(new_stash == NULL)
        return NULL;
    int j = 0;
    int i = 0;
    while (stash[i] != '\0')
    {
        new_stash[i] = stash[i];
        i++;
    }
    while (buffer[i] != '\0')
    {
        new_stash[i] = buffer[j];
        i++;
        j++;
    }
}