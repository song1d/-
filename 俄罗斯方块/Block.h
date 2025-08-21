#pragma once
#include<graphics.h>//安装easyx图形库

struct Point {
	int row;
	int col;
};

class Block
{
public:
	Block();
	void drop();
	void moveLR(int offset);
	void retate();//旋转
	void draw(int lMargin, int topMargin);


private:
	int blockType;//方块类型1-7
	Point smallBlocks[4];
	IMAGE* img;//定义一个IMAGE类型的变量

	static IMAGE* imgs[7];
	static int size;
};

