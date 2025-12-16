#include <iostream>
using namespace std;


void setPotion(int* Potion_HP, int* Potion_MP)
{
	*Potion_HP +=1;
	*Potion_MP +=1;
}

int main()
{

	int status[5] = { 0,0,0,0,1 };
	int Potion_HP = 5; // Potion_HP 초기화 5
	int Potion_MP = 5; // Potion_MP 초기화 5
	int Option= 7; // Option 초기화 7

		while(status[0]<=50 || status[1]<=50) //HP, MP 입력 >> 0보다 작은 경우 재입력 필요.
		{

			cout << "HP와 MP를 입력해주세요.";

			cin >> status[0];
			cin >> status[1];

		}

		while (status[2] <= 0 || status[3] <= 0)  //Attack, Armour 입력 >> 0보다 작은 경우 재입력 필요.
		{

			cout << "공격력과 방어력을 입력해주세요.";

			cin >> status[2];
			cin >> status[3];

		}

		cout << "포션이 지급되었습니다. (HP, MP 포션 각 5개)" << endl; // 포션 초기화

		cout << "==========================" << endl;  // 스탯 관리 시스템 구분선
		cout << "<스탯 관리 시스템>" << endl; //스탯 관리 시스템 시작

		cout << "1. HP UP" << endl; // 1번 옵션
		cout << "2. MP UP" << endl; // 2번 옵션
		cout << "3. 공격력 UP" << endl; // 3번 옵션
		cout << "4. 방어력 UP" << endl; // 4번 옵션
		cout << "5. 현재 능력치" << endl; // 5번 옵션
		cout << "6. Level Up" << endl; // 6번 옵션
		cout << "0. 나가기" << endl; // 7번 옵션


		while (Option || 0)
		{


			cout << "*번호를 선택해주세요 : "; // 번호 선택
			cin >> Option;

			if (Option == 1)
			{
				if (Potion_HP > 0)
				{
					status[0] += 20;
					Potion_HP -= 1;

					cout << "* HP가 20 증가되었습니다. 포션이 1개 차감됩니다." << endl;
					cout << "현재 HP : "<< status[0] << endl;
					cout << "남은 HP 포션 : " << Potion_HP << endl;
				}

				else
				{
					cout << "포션이 부족합니다." << endl;

				}

			}

			if (Option == 2)
			{
				if (Potion_MP > 0)
				{
					status[1] += 20;
					Potion_MP -= 1;

					cout << "* MP가 20 증가되었습니다. 포션이 1개 차감됩니다." << endl;
					cout << "현재 MP : " << status[1] << endl;
					cout << "남은 MP 포션 : " << Potion_MP << endl;
				}

				else
				{
					cout << "포션이 부족합니다." << endl;

				}

			}

			if (Option == 3)
			{
				cout << "공격력이 2배로 증가되었습니다." << endl;
				status[2] *= 2;
				cout << "현재 공격력 : " << status[2] << endl;

			}

			if (Option == 4)
			{
				cout << "방어력이 2배로 증가되었습니다." << endl;
				status[3] *= 2;
				cout << "현재 방어력 : " << status[3] << endl;

			}

			if (Option == 5)
			{
				cout << "현재 스텟 - Level : " << status[4] << " HP :" << status[0] << " MP : " << status[1] << " 공격력 : " << status[2] << " 방어력 : " << status[3] << endl;

			}

			if (Option == 6)
			{
				
				cout << "레벨업 : " << status[4] << "-> ";
				status[4] += 1;
				cout << status[4] << endl; 
				setPotion(&Potion_HP, &Potion_MP);
				cout << "남은 HP/MP 포션 수 : " << Potion_HP << "/" << Potion_MP << endl;
			}

			if (Option == 0)
			{
				cout << "프로그램을 종료합니다.";
			}

		}

		cout << endl;
		cout << status[0] << endl;
		cout << status[1] << endl;
		cout << status[2] << endl;
		cout << status[3] << endl;

	return 0;


}