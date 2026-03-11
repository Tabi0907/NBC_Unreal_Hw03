#include "player.h"

// Player 기본 구현
Player::Player(string nickname) : nickname(nickname), level(1) {
    // 기본값 설정
    HP = 100; MP = 100; power = 10; defence = 10; accuracy = 10; speed = 10;
}

void Player::printPlayerStatus() {
    cout << "------------------------------------" << endl;
    cout << "* 현재 능력치" << endl;
    cout << "닉네임: " << nickname << endl;
    cout << "직업: " << job_name << endl;
    cout << "Lv. " << level << endl;
    cout << "HP: " << HP << endl;
    cout << "MP: " << MP << endl;
    cout << "공격력: " << power << endl;
    cout << "방어력: " << defence << endl;
    cout << "정확도: " << accuracy << endl;
    cout << "속도: " << speed << endl;
    cout << "------------------------------------" << endl;
}

// Warrior 구현
Warrior::Warrior(string nickname) : Player(nickname) {
    job_name = "전사";
    HP = 200; power = 25; defence = 20;
}
void Warrior::attack() { cout << " 파워 슬래시! [전사] " << nickname << "님이 검을 휘두릅니다!" << endl; }

// Magician 구현
Magician::Magician(string nickname) : Player(nickname) {
    job_name = "마법사";
    HP = 80; MP = 200; power = 35;
}
void Magician::attack() { cout << "매직 애로우! [마법사] " << nickname << "님이 마법 화살을 쏩니다!" << endl; }

// Thief 구현
Thief::Thief(string nickname) : Player(nickname) {
    job_name = "도적";
    HP = 120; speed = 90; accuracy = 85;
}
void Thief::attack() { cout << "어썰트! [도적] " << nickname << "님이 빠르게 급습합니다!" << endl; }

// Archer 구현
Archer::Archer(string nickname) : Player(nickname) {
    job_name = "궁수";
    HP = 130; accuracy = 95; speed = 60;
}
void Archer::attack() { cout << "멀티 샷! [궁수] " << nickname << "님이 화살을 발사합니다!" << endl; }