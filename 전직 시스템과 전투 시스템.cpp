#pragma once
#include <string>
#include <iostream>

using namespace std;

class Player {
public:
    Player(string nickname)

    {
        this->nickname = nickname;
        level = 1;
        HP = 50;
        MP = 50;
        power = 5;
        defence = 5;
        accuracy = 5;
        speed = 5;
    }
    ;

    virtual void attack() = 0;

    void printPlayerStatus();

    // getter 함수
    string getJobName();
    string getNickname();
    int getLevel();
    int getHP();
    int getMP();
    int getPower();
    int getDefence();
    int getAccuracy();
    int getSpeed();

    // setter 함수
    void setNickname(string nickname);
    void setHP(int HP);
    void setMP(int MP);
    void setPower(int power);
    void setDefence(int defence);
    void setAccuracy(int accuracy);
    void setSpeed(int speed);

protected:
    string job_name;
    string nickname;
    int level;
    int HP;
    int MP;
    int power;
    int defence;
    int accuracy;
    int speed;
};

class Warrior : public Player 
{
public :

    Warrior(string nickname) : Player(nickname)
    {
        job_name = "전사";
        cout << "전사로 전직하였습니다." << endl;
        HP = 80;
    }

    void attack() override
    {
        cout << "Warrior uses Slash!" << endl;
    }
};
class Magician : public Player
{
public:

    Magician(string nickname) : Player(nickname)
    {
        job_name = "마법사";
        cout << "마법사로 전직하였습니다." << endl;
        MP = 80;
    }

    void attack()
    {
        cout << "Mage casts Fireball" << endl;
    }
};

class Thief : public Player
{
public:

    Thief(string nickname) : Player(nickname)
    {
        job_name = "도적";
        cout << "도적으로 전직하였습니다." << endl;
        speed = 80;
    }

    void attack()
    {
        cout << "Thief steals your bagage!" << endl;
    }
};

class Archer : public Player
{
public:

    Archer(string nickname) : Player(nickname)
    {
        job_name = "궁수";
        cout << "궁수로 전직하였습니다." << endl;
        accuracy = 80;
    }

    void attack()
    {
        cout << "Archer shoots an Arrow!!" << endl;
    }
};


void Player::printPlayerStatus() 
{
    cout << "------------------------------------" << endl;
    cout << "* 현재 능력치" << endl;
    cout << "닉네임: " << nickname << endl;
    cout << "Lv. " << level << endl;
    cout << "HP: " << HP << endl;
    cout << "MP: " << MP << endl;
    cout << "공격력: " << power << endl;
    cout << "방어력: " << defence << endl;
    cout << "정확도: " << accuracy << endl;
    cout << "속도: " << speed << endl;
    cout << "------------------------------------" << endl;
}


// 메인 함수
int main() {
    string jobs[] = { "전사", "마법사", "도적", "궁수" };
    int job_choice = 0;
    string nickname;

    Player* player = nullptr;

    cout << "* 닉네임을 입력해주세요: ";
    cin >> nickname;

    cout << "<전직 시스템>" << endl;
    cout << nickname << "님, 환영합니다!" << endl;
    cout << "* 원하시는 직업을 선택해주세요." << endl;

    for (int i = 0; i < 4; i++) {
        cout << (i + 1) << ". " << jobs[i] << endl;
    }

    cout << "선택: ";
    cin >> job_choice;

    switch (job_choice) {
    case 1:
        player = new Warrior(nickname);
        break;
    case 2:
        player = new Magician(nickname);
        break;
    case 3:
        player = new Thief(nickname);
        break;
    case 4:
        player = new Archer(nickname);
        break;
    default:
        cout << "잘못된 입력입니다." << endl;
        return 1;
    }

    player->attack();
    player->printPlayerStatus();

    if (player != nullptr)
        delete player;

    return 0;
}

