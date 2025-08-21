#include "Tetris.h"
#include<time.h>
#include<stdlib.h>
#include"Block.h"

const int SPEED_NORMAL = 500;//ms
const int SPEED_QUICK = 50;

Tetris::Tetris(int rows, int cols, int left, int top, int blockSize)
{
	this->rows = rows;
	this->cols = cols;
	this->lMargin = left;
	this->topMargin = top;
	this->blockSize = blockSize;

	for (int i = 0; i < rows; i++) {
		vector<int> mapRow;
		for (int j = 0; j < cols; j++) {
			mapRow.push_back(0);
		}
		map.push_back(mapRow);
	}

}

void Tetris::init()
{
	delay = SPEED_NORMAL;
	//delay = 500;

	//配置随机种子
	srand(time(NULL));

	//创建游戏窗口
	initgraph(656, 627);
	
	//加载背景图片
	loadimage(&imgBg, "D:/C++/俄罗斯方块/res/bg21.png");

	//初始化游戏区中的数组
	char data[20][10];
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			map[i][j] = 0;
		}
	}
}

void Tetris::play()
{
	init();

	int timer = 0;
	while (1) {
		//接受用户输入
		keyEvent();

		timer += getDelay();
		if(timer> delay) {
			timer = 0;
			drop();//下降
			//渲染画面
			update = true;
			
		}
		if (update) {
			update = false;//更新渲染标记
			//更新画面
			updateWindow();

			//更新游戏数据
			clearLine();
		}

		//渲染游戏画面
		updateWindow();


	}

}

void Tetris::keyEvent()
{
	//to do
	//update=true;//按键控制
}

void Tetris::updateWindow()
{
	putimage(0, 0, &imgBg);//绘制背景图片

	//测试方块
	Block block;
	block.draw(114, 93);
}

//第一次调用，返回0
//返回距离上一次调用间隔多少ms
int Tetris::getDelay()
{
	static unsigned long long lastTime = 0;
	unsigned long long currentTime = GetTickCount();

	if (lastTime == 0) {
		lastTime = currentTime;
		return 0;
	}
	else {
		int ret = currentTime - lastTime;
		lastTime = currentTime;
		return ret;
	}
	//return 0;
}

void Tetris::drop()
{
}

void Tetris::clearLine()
{
}
