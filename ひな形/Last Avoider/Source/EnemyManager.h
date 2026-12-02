#pragma once
#include"Enemy.h"

class EnemyManager
{
public:
	EnemyManager();
	~EnemyManager();
	void Update();
	void Draw();
	bool IsAllCleared(); // ← 追加：全フェーズ出現済み＋敵0体ならtrue
private:
	int spawnTimer;
	int phaseNumber;
	static constexpr int phaseMaxNumber = 3;
	int spawnIntervals[phaseMaxNumber];// 各フェーズの出現待ち（前フェーズ出現からのフレーム数）
};

