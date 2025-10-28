#include "platform.h"
#include "comment.h"
#include "reply.h"
#include "post.h"
Platform* createPlatform(){
    Platform*platform =(Platform*)malloc(sizeof(Platform));
    platform->post_curr=NULL;
    platform->post_head=NULL;
    printf("platform created...\n");
    return platform;
}
bool addPost(char*username,char*caption){
    Post*post=createPost(username,caption);
    if(platform==NULL){return false;}
    if(platform->post_head==NULL){
        platform->post_head=post;
        platform->post_curr=post;
    }
    else{
        Post*temp=platform->post_head;
        platform->post_head=post;
        if(platform->post_curr==NULL){platform->post_curr=post;}
        post->next_p=temp;
        temp->prev_p=post;
    }
    return true;
}
bool deletePost(int n){
    Post*temp=platform->post_head;
    for(int i=1;i<n&&temp!=NULL;i++){
        temp=temp->next_p;
    }
    if(temp==NULL){return false;}
    else{
        temp->prev_p->next_p=temp->next_p;
        temp->next_p->prev_p=temp->prev_p;
        free(temp);
    }
    return true;
}
void printPost(Post*post){
    if(post==NULL){printf("NULL post \n");}
    else{
        printf("%s %s \n",post->username_p,post->caption);
        Comment*temp_c=post->comment_head;
        while(temp_c){
            printf("    %s %s \n",temp_c->username_c,temp_c->content_c);
            Reply*reply=temp_c->reply_head;
            while(reply){
                printf("        %s %s\n",reply->username_r,reply->content_r);
                reply=reply->next_r;
            }
            temp_c=temp_c->next_c;
        }
    }
}
Post* viewPost(int n){
    Post*temp=platform->post_head;
    for(int i=1;i<n&&temp;i++){
        temp=temp->next_p;

    }
    platform->post_curr=temp;
    return temp;
}
Post*currPost(){
    return platform->post_curr;
}
Post* nextPost(){
    platform->post_curr=platform->post_curr->next_p;
    return platform->post_curr;
}
Post* previousPost(){
    platform->post_curr=platform->post_curr->prev_p;
    return platform->post_curr;
}
bool addComment(char*username,char*content){
    if(!platform){return false;}
    Comment*comment=createComment(username,content);
    Comment*temp_c=platform->post_curr->comment_head;
    comment->next_c=temp_c;
    platform->post_curr->comment_head=comment;
    return true;
}
bool deleteComment(int n){
    Comment*temp_c=platform->post_curr->comment_head;
    for(int i=0;i<n&&temp_c;i++){
        temp_c=temp_c->next_c;
    }
    if(!temp_c->next_c){return false;}
    else{
        temp_c->next_c=temp_c->next_c->next_c;
        free(temp_c->next_c);
    }
    return true;
}
Comment*viewComments(){
    Comment*temp_c=platform->post_curr->comment_head;
    while(temp_c){
            printf("%s %s \n",temp_c->username_c,temp_c->content_c);
            Reply*reply=temp_c->reply_head;
            while(reply){
                printf("    %s %s",reply->username_r,reply->content_r);
                reply=reply->next_r;
            }
            temp_c=temp_c->next_c;
        }
    return platform->post_curr->comment_head;
}
bool addReply(char *user_name, char *content, int n) {
    if (!platform || !platform->post_curr) return false;
    Comment *temp_c = platform->post_curr->comment_head;
    for (int i = 1; i < n && temp_c; i++)
        temp_c = temp_c->next_c;
    if (!temp_c) return false;
    Reply *new_r=createReply(user_name, content);
    new_r->next_r = temp_c->reply_head;
    temp_c->reply_head = new_r;
    return true;
}

bool deleteReply(int m, int n) {
    if (!platform || !platform->post_curr) return false;
    Comment *temp_c = platform->post_curr->comment_head;
    for (int i = 1; i < n && temp_c; i++)
        temp_c = temp_c->next_c;
    if (!temp_c) return false;
    Reply *temp_r = temp_c->reply_head;
    if (!temp_r) return false;
    if (m == 1) {
        temp_c->reply_head = temp_r->next_r;
        free(temp_r);
        return true;
    }
    for (int i = 1; i < m - 1 && temp_r; i++)
        temp_r = temp_r->next_r;
    if (!temp_r || !temp_r->next_r) return false;
    Reply *to_del = temp_r->next_r;
    temp_r->next_r = to_del->next_r;
    free(to_del);
    return true;
}




