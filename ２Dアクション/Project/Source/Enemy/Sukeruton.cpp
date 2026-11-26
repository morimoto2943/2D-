#include "Sukeruton.h"
#include "EnemyParameter.h"

#define SUKERETON_POWER (1.0f)
#define SUKERETON_HP (5.0f)

SukerutonData g_SukerutonData = { 0 };

const SukerutonAnimationParam PLAYER_ANIM_PARAM[SUKERUTON_ANIM_MAX] =
{
	{ 8, 1, 148, 143,  0.0f,   0.0f }, // 待機 (基準)
	{ 8, 7, 151, 140,  0.0f,  16.0f }, // 走る

	{ 8, 3, 165, 120, 0.0f, 10.0f }, //攻撃
	{ 0, 0, 0, 0, 0.0f, 0.0f }, //ダメージ
	{ 0, 0, 0, 0, 0.0f, 0.0f }, //撃破
};


//このCPP限定
bool CheckFieldOfView(VECTOR targetPos);

void InitSukeruton()
{
	g_SukerutonData.pos = VGet(0.0f, 0.0f, 0.0f);
	g_SukerutonData.handle = 0;
	g_SukerutonData.angle = 0.0f;
}

void LoadSukeruton()
{

}