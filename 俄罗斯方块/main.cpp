/*开发日志
1.创建项目
2.导入素材
3.c++开发
4.设计c++项目模块
即设计类：
	Block表示方块
	Tetris表示俄罗斯方块游戏
5.设计各个模块主要接口
6.启动游戏
 
*/

#include"Tetris.h"

int main(void) {
	//Tetris game(20, 10, 163, 133, 36);
	Tetris game(20, 10, 114, 93, 25);
	game.play();
	return 0;
}