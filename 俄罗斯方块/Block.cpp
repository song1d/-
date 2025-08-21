#include "Block.h"
#include<stdlib.h>

IMAGE* Block::imgs[7] = { NULL, };
int Block::size = 25;

Block::Block()
{
	if (imgs[0] == NULL) {
		IMAGE imgTmp;
		loadimage(&imgTmp, "D:/C++/俄罗斯方块/res/tiles1.png");

		SetWorkingImage(&imgTmp);
		for (int i = 0; i < 7; i++) {
			imgs[i] = new IMAGE;
			getimage(imgs[i], i * size, 0, size, size);
		}
		SetWorkingImage();//恢复
	}
	int blocks[7][4] = {
		1,3,5,7,//I
		2,4,5,7,// // Z 1型
		3,5,4,6, // Z 2型
		3,5,4,7, // T
		2,3,5,7, // L
		3,5,7,6, // J
		2,3,4,5, // 田
	};
	//随机生成一种俄罗斯方块
	blockType = 1+rand() % 7;//1..7

	//初始化samllblocks
	for (int i = 0; i < 4; i++) {
		int val = blocks[blockType - 1][i];//方框内的值
		smallBlocks[i].row = val / 2;//方框在图中所在的位置
		smallBlocks[i].col = val % 2;
	}
	img = imgs[blockType - 1];//新方块的创建
}

void Block::drop()
{
}

void Block::moveLR(int offset)
{
}

void Block::retate()
{
}

void Block::draw(int lMargin, int topMargin)
{
	for (int i = 0; i < 4; i++) {
		int x = lMargin + smallBlocks[i].col * size;
		int y = topMargin + smallBlocks[i].row * size;
		putimage(x, y, img);
	}
}
