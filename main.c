#include "platform.h"
Platform*platform=NULL;

int main(){
    char input[300];
    printf( "------------------------------\n"
            "welcome to the social media platform\n"
            "kindly give create_platform as your first command and proceed further!!!\n"
            "list of commands: \n" 
            "1)add_post user1 caption1\n"
            "2)delete post n\n"    
            "3)view_post n \n"
            "4)current_post\n"
            "5)previous_post\n"
            "6)next_post\n"
            "7)add_comment user1 content1\n"
            "8)view_comments\n"
            "9)delete_comment n\n"
            "10)add_reply user1 reply1 n\n"
            "11)delete_reply m n\n"
            "12)exit to close the app\n");
    while(1){
        printf(">>>>");
        fgets(input,sizeof(input),stdin);
        input[strcspn(input,"\n")]='\0';
        if (strncmp(input,"create_platform",11)==0){
            platform=createPlatform();
        }
        else if (strncmp(input,"exit",4)==0){
            break;
        }
        else if(strncmp(input,"add_post",8)==0){
            char user[50],caption[150];
            sscanf(input,"add_post %s %[^\n]",user,caption);
            addPost(user,caption);
        }
        else if(strncmp(input,"delete_post",11)==0){
            int n;
            sscanf(input,"delete_post %d",&n);
            if(!deletePost(n)){
                printf("enter valid n \n");
            }
        }
        else if(strncmp(input,"view_post",9)==0){
            int n;
            sscanf(input,"view_post %d",&n);
            Post*post=viewPost(n);
            printPost(post);
        }
        else if (strncmp(input,"current_post",12)==0){
            Post*post=currPost();
            printPost(post);
        }
        else if (strncmp(input,"previous_post",13)==0){
            Post*post=previousPost();
            printPost(post);
        }
        else if (strncmp(input,"next_post",9)==0){
            Post*post=nextPost();
            printPost(post);
        }
        else if(strncmp(input,"add_comment",11)==0){
            char user[50],content[150];
            sscanf(input,"add_comment %s %[^\n]",user,content);
            addComment(user,content);
        }
        else if (strncmp(input,"view_comments",13)==0){
            viewComments();
        }
        else if(strncmp(input,"delete_comment",14)==0){
            int n;
            sscanf(input,"delete_comment %d",&n);
            if(!deleteComment(n)){printf("enter valid n\n");}
        }
        else if(strncmp(input,"delete_reply",12)==0){
            int n,m;
            sscanf(input,"delete_reply %d %d",&m,&n);
            if(!deleteReply(m,n)){printf("enter valid m n\n");}
        }
        else if(strncmp(input,"add_reply",9)==0){
            int n;
            char user[50], content[150];
            sscanf(input, "add_reply %s %[^\n] %d", user, content, &n);
            addReply(user, content, n);
            addReply(user,content,n);
        }
        else{
            printf("enter a valid command!!");
        }
    }
}