#include <iostream>
using namespace std;

void setPotion(int count, int* p_HPPotion, int* p_MPPotion)
{
	*p_HPPotion = count;
	*p_MPPotion = count;
}


int main() {

	const int stt = 4;
	int stat[stt] = { 0 };


	while (1) {
		cout << "HP 와 MP를 입력해 주세요. (HP/MP 모두 50보다 큰값으로 입력해주세요.) " << endl;
		cout << "HP: ";
		cin >> stat[0];
		cout << endl;
		cout << "MP: ";
		cin >> stat[1];
		cout << endl;

		if (stat[0] > 50 && stat[1] > 50) {
			break;
		}
		cout << "체력이 너무 낮아 플레이할 수 없습니다. 다시 입력해 주세요. (HP/MP 모두 50보다 큰값으로 적으시오.)" << endl;
	}


	while (1) {
		cout << "스탯(공격력,방어력)을 입력해주세요. (스탯 모두 0보다 큰값 으로 적으시오.): " << endl;
		cout << "공격력: ";
		cin >> stat[2];
		cout << endl;
		cout << "방어력: ";
		cin >> stat[3];
		cout << endl;

		if (stat[2] > 0 && stat[3] > 0) {
			break;
		}
		cout << "스탯이 너무 낮아 플레이할 수 없습니다. 다시 입력해 주세요. (스탯 모두 0보다 큰값 으로 적으시오.)" << endl;
	}

	int meun = 0;
	int HPPotion = 0;
	int MPPotion = 0;

	setPotion(5, &HPPotion, &MPPotion);

	cout << "포션이 지급되었습니다. (HP, MP 포션 각 5개)" << endl;


	cout << "============================================================" << endl;


	cout << "<스탯 관리 시스템>" << endl;

	cout << "1. HP UP" << endl << "2. MP UP" << endl << "3. 공격력 UP" << endl << "4. 방어력 UP" << endl << "5. 현재 능력치" << endl << "6. LEVEL UP" << endl << "0. 나가기" << endl;

	cout << "============================================================" << endl;
	
	while (1) {
		cout << "번호를 선택해 주세요: ";

		cin >> meun;

		if (meun == 0) {
			cout << endl;
			cout << "게임을 종료합니다" << endl;
			cout << "플레이 해주셔서 감사합니다." << endl;
			break;
		}


        switch (meun) {
		case 1:
			if (HPPotion <= 0) {
				cout << "포션이 부족합니다." << endl;
				continue;
			}
			cout << endl;
			cout << "HP가 20 증가되었습니다. 포션이 1개 차감 됨니다." << endl;
			stat[0] += 20;
			--HPPotion;
			cout << "현재 HP: " << stat[0] << endl;
			cout << "현재 HP 포션 갯수: " << HPPotion << endl;
			cout << endl;
			break;

		case 2:
			if (MPPotion <= 0) {
				cout << "포션이 부족합니다." << endl;
				continue;
			}
			cout << endl;
			cout << "MP가 20 증가되었습니다. 포션이 1개 차감 됨니다." << endl;
			stat[1] += 20;
			--MPPotion;
			cout << "현재 MP: " << stat[0] << endl;
			cout << "현재 MP 포션 갯수: " << MPPotion << endl;
			cout << endl;
			break;

		case 3:
			cout << endl;
			cout << "공격력이 2배 증가합니다." << endl;
			stat[2] *= 2;
			cout << "현재 공격력: " << stat[2] << endl;
			cout << endl;
			break;

		case 4:
			cout << endl;
			cout << "방어력이 2배 증가합니다." << endl;
			stat[3] *= 2;
			cout << "현재 방어력: " << stat[3] << endl;
			cout << endl;
			break;

		case 5:
			cout << endl;
			cout << "현재 능력치" << endl;
			cout << "HP; " << stat[0] << "," << "MP: " << stat[1] << "," << "공격력: " << stat[2] << "," << "방어력: " << stat[3] << endl;
			cout << endl;
			break;

		case 6:
			cout << endl;
			cout << "레벨 UP! HP/MP 포션을 지급합니다." << endl;
			setPotion(5, &HPPotion, &MPPotion);
			cout << "남은 HP/MP 포션 수: " << HPPotion << "/" << MPPotion << endl;
			cout << endl;
			break;

		default:
			cout << endl;
			cout << "다시 입력해주세요." << endl;
			cout << endl;
			break;

		}
	}

	return 0;


}