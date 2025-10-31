#include<stdio.h>
#include<time.h>
#include<stdlib.h>

#define row 3
#define col 3

void game(int firstPlayer);
void board();
void player();
void computer();
int  win();

int arr[3][3];

void game(int firstPlayer){
	printf("游戏开始！\n");
	
	for(int i=0;i<row;i++){
		for(int j=0;j<col;j++){
			arr[i][j]=' ';
		}
	}
 
    int res=0;
    int nowPlayer=firstPlayer;
    
    while(res==0){
        board();
         
         if(nowPlayer==1){
            player();
            res=win();
            if(res!=0){break;}
            nowPlayer=2;}
        else{
            computer();
            res=win();
            if(res!=0){break;}
            nowPlayer=1;}
    }
    
    board();
    
	if(res==1){
	printf("你赢了！\n");
	}
	else if(res==2){
	printf("电脑赢了！\n");	
	}
	else if(res==3){
	printf("平局了\n");
	}
	
	return;	
}

void player(){
	
	printf("玩家下棋(*)：\n");
	
	int x,y;
	printf("请输入要下棋位置的坐标(行 列)(空格隔开):\n");
	scanf("%d %d",&x,&y);
	
	x--;y--;
	
	if(x>=0 && x<row && y>=0 && y<col&& arr[x][y]==' '){
	arr[x][y]='*';
	}
	else{printf("输入无效，请输入正确坐标\n");
	player();
	}
	
	return;
}

void board(){
	
	printf("  ");
	for(int i=0;i<col;i++){
		printf("  %d ",i+1);
	}
	printf("\n");
	
	for(int i=0;i<row;i++){
		printf("%d  ",i+1);
		
		for(int j=0;j<col;j++){
		printf(" %c ",arr[i][j]);
		if(j<col-1){
			printf("|");
		}
	}
	printf("\n");
	
	if(i<row-1){
		printf("   ");
		for(int j=0;j<col;j++){
			printf("___");
			if(j<col-1){
				printf("+");
			}
		}
		printf("\n");
	}
	}
	printf("\n");
	
	return;
}

void computer(){
	
	printf("电脑下棋(#)：\n");
	
	int P=1;
	while(P){
		int ret1=rand()%row;
	    int ret2=rand()%col; 
	    
	    if(arr[ret1][ret2]==' ' && ret1>=0 && ret1<row && ret2>=0 && ret2<col){
	    	arr[ret1][ret2]='#';
	    	P=0;
		}
	
	}
	
	return;
}

int win(){
	
	for(int i=0;i<row;i++){
		
		if(arr[i][0]==arr[i][1] && arr[i][1]==arr[i][2] && arr[i][0]!=' '){
			if(arr[i][1]=='*'){return 1;}
			if(arr[i][1]=='#'){return 2;}
		}
	}
	
	for(int j=0;j<col;j++){
		if(arr[j][0]==arr[j][1] && arr[j][1]==arr[j][2] && arr[0][j]!=' '){
			if(arr[j][1]=='*'){return 1;}
			if(arr[j][1]=='#'){return 2;}
		}
	}
	
	if(arr[0][0]==arr[1][1] && arr[1][1]==arr[2][2] && arr[0][0]!=' '){
        if(arr[0][0]=='*'){return 1;}
        if(arr[0][0]=='#'){return 2;}
    }
    
    if(arr[0][2]==arr[1][1] && arr[1][1]==arr[2][0] && arr[0][2]!=' '){
        if(arr[0][2]=='*'){return 1;} 
        if(arr[0][2]=='#'){return 2;} 
    }
	
	int full=1;
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            if(arr[i][j]==' '){
                full=0;
                break;
            }
        }
        if(full==0){break;}
    }
    if(full){return 3;}
	
	return 0;
}


int main(){
	
	srand((unsigned int)time(NULL));
	
	int x=1;
	while(x){
		
	printf("****************>>> 三子棋 <<<**************\n");
	printf("****************①> 开始游戏 <***************\n");
	printf("****************②> 退出游戏 <***************\n");
	int n;
	printf("请选择:\n");
	scanf("%d",&n);
	
		switch(n){
			case 1:
				{
					int firstPlayer;
                    do{ 
                    printf("请选择先手:\n");
                    printf("① >>> 玩家先手\n");
                    printf("② >>> 电脑先手\n");
                    scanf("%d",&firstPlayer); 
                    
                    if(firstPlayer!=1 && firstPlayer!=2){
                    	printf("选择无效，请重新选择！\n");}
                    else if(firstPlayer==1 || firstPlayer==2){
                    	game(firstPlayer);}
				   }while(firstPlayer!=1 && firstPlayer!=2);
				   		
					}
				break;
			case 2:
				x=0;
				printf("已退出游戏\n");
				break;
			default:
				x=1;
				printf("选择错误，请重新选择：\n");
				break;
			
		}
	}
	
	system("pause");
	return 0;
} 
