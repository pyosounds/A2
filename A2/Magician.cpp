#include <iostream>
#include "Magician.h"
#include "Monster.h"

Magician::Magician(string nickname)
	: Player(nickname)
{
	job_name = "마법사";
	level = 10;
	HP = 30;
	MP = 50;
	power = 12;
	defence = 10;
	accuracy = 20;
	speed = 10;
}

void Magician::attack()
{
	cout << "마법사 공격!\n" << power << "의 피해를 입혔다!\n";
}

void Magician::attack(Monster* monster)
{
	// 플레이어의 공격력-몬스터의 방어력을 계산하여 데미지로 정의
	// 계산된 데미지가 0 이하일 경우, 데미지를 1로 정의
	int damage = power - monster->getDefence();
	if (damage <= 0)
	{
		damage = 1;
	}

	// 공격 문장 출력
	cout << monster->getName() << "에게 마법으로 " << damage << "의 피해를 입혔다!" << endl;

	// setHP를 호출하여 몬스터의 HP-데미지를 계산한 값을 매개변수로 전달
	// 생존했을 경우 몬스터의 남은 HP 출력
	// 생존하지 못했을 경우 몬스터의 남은 HP와 플레이어의 승리 문구 출력
	if (monster->setHP(monster->getHP() - damage))
	{
		cout << monster->getName() << "의 남은 HP: " << monster->getHP() << endl;
	}
	else
	{
		cout << monster->getName() << "의 남은 HP: " << monster->getHP() << endl;
		cout << "승리했다!" << endl;
	}
}