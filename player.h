#pragma once
#include <iostream>
#include <string>

using namespace std;

// 부모 클래스: Player
class Player {
public:
    Player(string nickname);
    virtual ~Player() {} // 메모리 해제를 위한 가상 소멸자

    virtual void attack() = 0; // 순수 가상 함수
    void printPlayerStatus();

    // Getter/Setter (필요 시 구현)
    string getNickname() { return nickname; }

protected:
    string job_name;
    string nickname;
    int level, HP, MP, power, defence, accuracy, speed;
};

// 자식 클래스들 (Warrior, Magician, Thief, Archer)
class Warrior : public Player {
public:
    Warrior(string nickname);
    void attack() override;
};

class Magician : public Player {
public:
    Magician(string nickname);
    void attack() override;
};

class Thief : public Player {
public:
    Thief(string nickname);
    void attack() override;
};

class Archer : public Player {
public:
    Archer(string nickname);
    void attack() override;
};