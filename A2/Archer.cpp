#include <iostream>
#include "Archer.h"
#include "Monster.h"

Archer::Archer(string nickname)
	: Player(nickname)
{
	job_name = "궁수";
	level = 10;
	HP = 30;
	MP = 40;
	power = 16;
	defence = 10;
	accuracy = 50;
	speed = 15;
}

void Archer::attack()
{
	cout << "궁수 공격!\n" << power << "의 피해를 입혔다!\n";
}

void Archer::attack(Monster* monster)
{
	// 플레이어의 공격력-몬스터의 방어력을 계산하여 데미지로 정의
	// 계산된 데미지가 0 이하일 경우, 데미지를 1로 정의
	int damage = (power - monster->getDefence()) / 3; // 궁수: 계산된 데미지 / 3으로 3회 공격(소수점 생략)
	if (damage <= 0)
	{
		damage = 1;
	}

	// 공격 문장 출력(궁수: 3회 출력)
	for (int i = 0; i < 3; ++i)
	{		
		cout << monster->getName() << "에게 화살로 " << damage << "의 피해를 입혔다!" << endl;
	}

	// setHP를 호출하여 몬스터의 HP-데미지를 계산한 값을 매개변수로 전달
	// 생존했을 경우 몬스터의 남은 HP 출력
	// 생존하지 못했을 경우 몬스터의 남은 HP와 플레이어의 승리 문구 출력
	if (monster->setHP(monster->getHP() - (damage * 3)))
	{		
		cout << monster->getName() << "의 남은 HP: " << monster->getHP() << endl;
	}
	else
	{
		cout << monster->getName() << "의 남은 HP: " << monster->getHP() << endl;
		cout << "승리했다!" << endl;
	}
}