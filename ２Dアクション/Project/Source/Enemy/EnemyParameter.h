#pragma once
#include "DxLib.h"
#include "Sukeruton.h"
#include "../Animation/Animation.h"
#include "../Collision/Collision.h"
#include "../Map/MapManager.h"
#include "../Map/MapParameter.h"
#include "../Collision/CollisionParameter.h"


enum SukerutonAnimationType
{
	SUKERUTON_ANIM_IDLE,
	SUKERUTON_ANIM_RUN,
	SUKERUTON_ANIM_LANDING,
	SUKERUTON_ANIM_DEFEATED,
	SUKERUTON_ANIM_DAMAGE,
	SUKERUTON_ANIM_ATTACK,
	SUKERUTON_ANIM_MAX,
	SUKERUTON_ANIM_NONE = -1
};

struct SukerutonData
{
	VECTOR pos;
	VECTOR dir;
	int handle;
	float angle;
	bool active;								// 生存フラグ
	bool isTurn;								// 左を向いているか
	Body body;
	
	bool isAir;									// 空中にいるか
	float posX;									// X座標
	float posY;									// Y座標
	float moveX;								// X移動量
	float moveY;								// Y移動量
	bool hitFlg;                                //ヒットフラグ
	float drawOffsetX;							// 描画位置補正
	float drawOffsetY;							// 描画位置補正
	AnimationData animation[SUKERUTON_ANIM_MAX];	// アニメーション
	SukerutonAnimationType playAnim;				// 再生中のアニメーション
	bool isAnimLock; // アニメーションの割り込みを禁止するかどうか
};


struct SukerutonAnimationParam
{
	int interval;
	int frameNum;
	int width;
	int height;
	float offsetX; // ★ このアニメーション専用のX方向のズレ補正
	float offsetY; // ★ このアニメーション専用のY方向のズレ補正
};