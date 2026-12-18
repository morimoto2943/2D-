#include "Sukeruton.h"
#include "EnemyParameter.h"
#include "../player/player.h"
#include "../Math/MyMath.h"
#include "../Camera/Camera.h"
#include"../GameSetting/GameSetting.h"


#define SUKERETON_POWER (1.0f)
#define SUKERETON_HP (5.0f)

// 骸骨設定関連 
#define SUKERETON_RADIUS	(36.0f)
#define SUKERETON_DEFAULT_POS_X (100.0f)
#define SUKERETON_DEFAULT_POS_Y (100.0f)
#define SUKERETON_MOVE_SPEED (3.0f)
#define SUKERETON_WIDTH (20)
#define SUKERETON_HEIGHT (44)


SukerutonData g_SukerutonData = { 0 };

const SukerutonAnimationParam PLAYER_ANIM_PARAM[SUKERUTON_ANIM_MAX] =
{
	{ 8, 1, 148, 143,  0.0f,   0.0f }, // 待機 (基準)
	{ 8, 7, 151, 140,  0.0f,  16.0f }, // 走る

	{ 8, 3, 152, 171, 0.0f, 10.0f }, //攻撃
	{ 8, 5, 150, 149, 0.0f, 0.0f }, //ダメージ
	{ 8, 5, 163, 132, 0.0f, 0.0f }, //撃破
};


//このCPP限定
bool CheckFieldOfView(VECTOR targetPos);

void StartSukerutonAnimation(SukerutonAnimationType anim);	// アニメーション再生
void UpdateSukerutonAnimation();							// アニメーション更新


void InitSukeruton()
{
	g_SukerutonData.pos = VGet(0.0f, 0.0f, 0.0f);
	g_SukerutonData.handle = 0;
	g_SukerutonData.angle = 0.0f;
}

void LoadSukeruton()
{
	g_SukerutonData.animation[SUKERUTON_ANIM_IDLE].handle = LoadGraph("Data/Enemy/骸骨待機.png");//待機
	g_SukerutonData.animation[SUKERUTON_ANIM_RUN].handle = LoadGraph("Data/Enemy/骸骨移動.png");//移動
	g_SukerutonData.animation[SUKERUTON_ANIM_DEFEATED].handle = LoadGraph("Data/Enemy/骸骨撃破.png");//撃破
	g_SukerutonData.animation[SUKERUTON_ANIM_DAMAGE].handle = LoadGraph("Data/Enemy/骸骨ダメージ.png");//ダメージ
	g_SukerutonData.animation[SUKERUTON_ANIM_ATTACK].handle = LoadGraph("Data/Enemy/骸骨攻撃.png");//攻撃

}

void StartSukeruton()
{
	g_SukerutonData.active = true;
	// 初期位置
	g_SukerutonData.body.pos.x = SUKERETON_DEFAULT_POS_X;
	g_SukerutonData.body.pos.y = SUKERETON_DEFAULT_POS_Y;

	// サイズ
	g_SukerutonData.body.width = SUKERETON_WIDTH;
	g_SukerutonData.body.height = SUKERETON_HEIGHT;

	// 待機アニメーションから開始する
	StartSukerutonAnimation(SUKERUTON_ANIM_IDLE);

}

void StepSukeruton()
{
	//プレイヤーの情報を取得
	PlayerData player;

	//現在の向きを計算
	g_SukerutonData.dir.x = cosf(g_SukerutonData.angle);
	g_SukerutonData.dir.y = sinf(g_SukerutonData.angle);


}