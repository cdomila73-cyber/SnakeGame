#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<windows.h>
#include<conio.h>
#include<time.h>

void snake(char q){
if(q=='h'||q=='d'){
printf("==0");
}
else if(q=='a'){
    printf("0==");
}
else if(q=='w'||q=='s'){
    printf("0");
}
return;
}

void food(){
printf("@");
return;
}

int rareX(){
return rand() % 23 + 1;
}

int rareY(){
return rand() % 48 + 1;
}



int frame(int comp,int snakeX,int snakeY,char q,int foodx,int foody){
int i,j;
if(comp==1){
    for(i=0;i<25;i++){
        for(j=0;j<50;j++){
            if(i==snakeX&&j==snakeY){
                    snake(q);
                }
            else if(i==24||i==0||j==0||(i<snakeX&&j==49)||(i==snakeX&&j==47)||(i>snakeX&&j==49)){
                printf("*");
            }
            else if(q=='w'&&i==snakeX+1&&j==snakeY){
                printf("=");
            }
            else if(q=='w'&&i==snakeX+2&&j==snakeY){
                printf("=");
            }
            else if(q=='s'&&i==snakeX-1&&j==snakeY){
                printf("=");
            }
            else if(q=='s'&&i==snakeX-2&&j==snakeY){
                printf("=");
            }
             else if(i==foodx&&j==foody){
                food();
            }

             else{
            if(i==snakeX&&j==48||i==snakeX&&j==49){
                break;
            }
                printf(" ");
            }
        }
        printf("\n");
    }
    return 1;
}
else{
    printf("Wrong level!!!");
    return 0;
}
}

int main(){
srand(time(NULL));
int a;
int b=0;
int x=15;
int y=15;
int score=0;
char q='h';
int fx=rareX();
int fy=rareY();
printf("****Select the difficulty****\n");
printf("1.Easy\n");
printf("===Choose a number:\n");
scanf("%d",&a);
do{
system("cls");
frame(a,x,y,q,fx,fy);
Sleep(50);
if(kbhit()){
    q=getch();
    if(q=='d'){
        y++;
    }
    else if(q=='w'){
        x--;
    }
    else if(q=='s'){
        x++;
    }
    else if(q=='a'){
        y--;
    }
}
else{
    if(q=='d'){
        y++;
    }
    else if(q=='w'){
        x--;
    }
    else if(q=='s'){
        x++;
    }
    else if(q=='a'){
        y--;
    }
if(x==fx&&y==fy){
    score++;
 if(score>100){
    printf("You win!!!");
    return 0;
 }
 fx=rareX();
 fy=rareY();
}

}
}while(y!=47&&y!=0&&x!=0&&x!=24);
printf("Game over!!!");
printf("Your Score is: %d",score);
Sleep(3000);
return 0;

}

