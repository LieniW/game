#include "NPS.h"
#include <iostream>

class NPC {
protected:
    string name{ "npc" };
    unsigned int damage{ 2 };
    unsigned int health{ 10 };
    short lvl = 1;
    unsigned int armor = 5;

private:
    bool isEnemy = true;

public:
    unsigned int GetDamage()   // ãåòòåð
    {
        return damage;
    };

    unsigned int GetHealth() { return health; };
    void SetHealth(unsigned int health)   // ñåòòåð
    {
        this->health = health;
    };

    virtual void GetInfo() {
        cout << "Èìÿ: " << name << endl;
        cout << "Çäîðîâüå: " << health << endl;
        cout << "Óðîí: " << damage << endl;
        cout << "Óðîâåíü: " << lvl << endl;
        cout << "Áðîíÿ: " << armor << endl;
    };

    virtual void Create()   // ñîçäàòü íïñ íåëüçÿ ïîýòîìó îí âèðòóàëüíûé è âåñü êëàññ òîæå
    {

    };

    void LvlUp() {
        lvl += 1;
        cout << name << " ïîâûñèë óðîâåíü ïåðñîíàæà\n";
        Recalculate();
    };

    void Recalculate()   // êàñòîìèçèðîâàòü äëÿ âîéíà è âîëøåáíèêà çàâèñèìîñòè îò èíòåëëåêòà/ñèëû
    {
        damage += (1 + lvl * 0.1);
        health += (1 + lvl * 0.1);
        armor += (1 + lvl * 0.1);
    };

    friend void takeDamage(unique_ptr<NPC> npc, unsigned int damage);

    virtual ~NPC() = default;
};
