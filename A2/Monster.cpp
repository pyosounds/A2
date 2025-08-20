#include <iostream>
#include "Monster.h"
#include "Player.h"

// Monster 생성자
// - 몬스터의 이름을 매개변수로 입력 받음
// - 모든 몬스터는 HP 10, 공격력 30, 방어력 10, 스피드 10의 능력치를 가짐
Monster::Monster(string name)
	: name(name)
	, HP(10)
	, power(30)
	, defence(10)
	, speed(10)
{

}

// 몬스터의 공격 함수
void Monster::attack(Player* player)
{
	// 몬스터의 공격력-플레이어의 방어력을 데미지로 정의
	// 계산한 데미지가 0 이하라면, 데미지를 1로 정의
	int damage = power - player->getDefence();
	if (damage <= 0)
	{
		damage = 1;
	}	

	// 플레이어에게 얼마나 데미지를 입혔는지 출력
	cout << name << "이(가) " << player->getNickname() << "에게 " << damage << "의 피해를 입혔다!" << endl;

	// setHP 함수를 실행하여 HP - 데미지 계산 결과를 매개변수로 전달
	// 생존했을 경우, 플레이어의 남은 HP만 출력
	// 생존하지 못했을 경우, 플레이어의 남은 HP와 몬스터의 승리 문구를 출력
	if (player->setHP(player->getHP() - damage))
	{
		cout << player->getNickname() << "의 남은 HP: " << player->getHP() << endl;
	}
	else
	{
		cout << player->getNickname() << "의 남은 HP: " << player->getHP() << endl;
		cout << name << "이(가) 승리했다!" << endl;
	}
}

// getter 함수
string Monster::getName()
{
	return this->name;
}

int Monster::getHP()
{
	return this->HP;
}

int Monster::getPower()
{
	return this->power;
}

int Monster::getDefence()
{
	return this->defence;
}

int Monster::getSpeed()
{
	return this->speed;
}

// setter 함수
void Monster::setName(string name)
{
	this->name = name;
}

bool Monster::setHP(int HP)
{
	bool bReturn = false; // 생존 여부를 리턴

	// HP가 1 이상일 때 true, HP가 0 이하가 되었을 때 false를 리턴
	if (HP >= 1)
	{
		this->HP = HP;
		bReturn = true;
	}
	else if (HP <= 0)
	{
		this->HP = 0; // 0 이하일 경우 HP를 0으로 정의
		bReturn = false;
	}

	return bReturn;
}

void Monster::setPower(int power)
{
	this->power = power;
}

void Monster::setDefence(int defence)
{
	this->defence = defence;
}

void Monster::setSpeed(int speed)
{
	this->speed = speed;
}