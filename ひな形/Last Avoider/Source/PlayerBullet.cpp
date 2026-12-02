#include "PlayerBullet.h"
#include"Enemy.h"	
#include"Screen.h"

PlayerBullet::PlayerBullet()
{
	hImage = LoadGraph("data/Image/material/PNG/Lasers/laserRed02.png");
	x = 0;
	y = 0;
	velocityX = 0;
	velocityY = 0;
	isActive = true;	
}

PlayerBullet::PlayerBullet(float sx, float sy, float vx, float vy, float bulletSize)
{
	hImage = LoadGraph("data/Image/material/PNG/Lasers/laserRed02.png");
	x = sx;
	y = sy;
	velocityX = vx;
	velocityY = vy;
	widthSize = bulletSize;
	isActive = true;
}

PlayerBullet::~PlayerBullet()
{
}

void PlayerBullet::Update()
{
	if(!isActive)return;
	if (Screen::HEIGHT < y || y + heightSize < 0 || Screen::WIDTH < x || x + widthSize < 0)
	{
		DestroyMe();
		return;
	}

	x += velocityX;
	y += velocityY;
	float bulletCenterX, bulletCenterY;
	bulletCenterX = x + widthSize / 2.0;
	bulletCenterY = y + heightSize / 2.0;
	float BulletRadius = heightSize / 2.0f;
	for (Enemy* e : FindGameObjects<Enemy>()) {

		if (e->IsHit(bulletCenterX, bulletCenterY, BulletRadius))
		{
			DestroyMe();
			return;
		}
	}
}

void PlayerBullet::Draw()
{
	DrawGraph((int)x, (int)y, hImage, TRUE);
}
