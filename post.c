#include "comment.h"
#include "reply.h"
#include "post.h"
Post*createPost(char*username,char*caption){
    Post*post=(Post*)malloc(sizeof(Post));
    strcpy(post->caption,caption);
    strcpy(post->username_p,username);
    post->comment_head=NULL;
    
    post->prev_p=NULL;
    post->next_p=NULL;
    return post;
}