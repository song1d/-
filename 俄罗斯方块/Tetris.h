#pragma once
#include<graphics.h>
#include<vector>
using namespace std;

class Tetris
{
public:
	//构造函数
	Tetris(int rows, int cols, int l,int top,int blockSize);
	void init();//初始化
	void play();//开始游戏

//内部接口
private:
	void keyEvent();
	void updateWindow();
	//返回距离上一次调用函数间隔多久（ms）
	//第一次调用返回0
	int getDelay();
	void drop();
	void clearLine();


	
private:
	int delay;
	int update;//是否更新

	//int map[20][10];
	//0：空白
	//5：第五种方块
	vector<vector<int>> map;
	int rows;
	int cols;
	int lMargin;
	int topMargin;
	int blockSize;
	IMAGE imgBg;
};

