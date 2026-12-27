#include <iostream>
#include <string>
#include <random>
#include <vector>


int random(int min, int max) {
    static std::random_device rd;
    static std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dist(min, max);
    return dist(gen);
}
class Person {
private:
    std::string name;
    int static_hp;
    int hp;
    int strength;

public:
    Person(std::string Name,int SHP, int HP, int Strength)
        : name(Name), static_hp(SHP), hp(HP), strength(Strength) {}

    std::string getname() const {return name;}
    int getstatic() const {return static_hp;}
    int gethp() const {return hp;}
    int getstrength() const {return strength;}
    void addname(std::string Name) {name = Name;}
    void addstatic(int Static) {static_hp = Static;}
    void addhp(int Hp) {hp = Hp;}
    void addstrength(int ST) {strength = ST;}
    void sethp(int dm) {hp += dm;}
    void setstrength(int s) {strength += s;}
};


Person CreateMonster() {
    int hp = random(90, 120);
    return Person("Sexy Succub", hp, hp, random(5, 11));
}

Person CreatePlayer() {
    int hp = random(80, 100);
    return Person("I", hp, hp, random(9, 16));
}

int NullOrOne() {
    int first = random(0, 1);
    return first;
}
int Heal(std::vector<Person>& ps, int id) {
    if (ps[id].getstatic() == ps[id].gethp()) {return 0;}
    int hpshki = ps[id].gethp() + random(3, 8);
    if (hpshki > ps[id].getstatic()) {
        ps[id].addhp(ps[id].getstatic());
    } else {
        ps[id].sethp(hpshki);
    }
    return 1;
}

int Attack(std::vector<Person>& ps, int id) {
    int s = ps[id].getstrength();
    int mins = s - 4;
    int maxs = s + 3;
    int noo = NullOrOne();
    if (noo == 0) {
        int stren = ps[id].getstrength() - 4;
        if (stren <= 0) {
            ps[id].addstrength(1);
        }
    } else {
        ps[id].setstrength(3);
    }
    int stren = ps[id].getstrength();
    if (id == 0) {
        ps[1].sethp(-stren);
        if (ps[1].gethp() <= 0) {
            std::cout<<"Player dead\n";
            return 0;
        }
    } else {
        ps[0].sethp(-stren);
        if (ps[0].gethp() <= 0) {
            std::cout<<ps[0].getname()<<" dead\n";
            return 0;
        }
    }
    return 1;
}


void Game(std::vector<Person>& ps) {
    int first = NullOrOne();
    int hod = first;
    std::cout<<"Wrada...\n\n";
    std::cout<<ps[first].getname()<<" first\n\n";
    while (true) {
        if (hod % 2 == 0) {
            std::cout<<ps[0].getname()<<"'s move: \n HP: "<<ps[0].gethp()<<"\n    Middle Strength: "<<ps[0].getstrength()<<"\n";
            int action = NullOrOne();
            if (action == 0) {
                int res = Heal(ps, 0);
                if (res == 0) {
                    std::cout<<ps[0].getname()<<" want to heal, but can't because she have maximal value of hp\n\n";
                    hod ++;
                    continue;
                }
                std::cout<<ps[0].getname()<<" want to heal, new HP: "<<ps[0].gethp()<<"\n\n";
                hod ++;
                continue;
            } else {
                std::cout<<ps[0].getname()<<"deals"<<ps[0].getstrength()<<"damage\n\n";
                int res = Attack(ps, 0);
                if (res == 0) {
                    std::cout<<"EndGame\n";
                    break;
                } else {
                    hod++;
                    continue;
                }

            }
        } else {
            std::cout<<"Player's move: \n   HP: "<<ps[1].gethp()<<"\n Middle Strength: "<<ps[1].getstrength()<<"\n\n\nEnter something\n 1: Attack\n 0: Heal\n\n";
            int action;
            std::cin>>action;
            if (action == 0) {
                int res = Heal(ps, 1);
                if (res == 0) {
                    std::cout<<"Player want to heal, but can't because he have maximal value of health\n\n";
                    hod ++;
                    continue;
                }
                std::cout<<"Player want to heal, new health: "<<ps[1].gethp()<<"\n\n";
                hod ++;
                continue;
            } else {
                std::cout<<"Player deals "<<ps[1].getstrength()<<" damage\n\n";
                int res = Attack(ps, 1);
                if (res == 0) {
                    std::cout<<"EndGame\n";
                    break;
                } else {
                    hod++;
                    continue;
                }
            }
        }
    }
}
int main() {
    std::vector<Person> ps;
    std::string game_start;
    std::cout<<"                                            Sosihui Games Presents\n                              Welcome to Wrada v-1\nEnter 'start' to start\n";
    std::cin>>game_start;
    ps.push_back(CreateMonster());
    std::cout<<"\n\n\n"<<ps[0].getname()<<" created\n";
    std::cout<<"Features: \n";
    std::cout<<"    HP: "<<ps[0].gethp()<<"\n    Middle Strength: "<<ps[0].getstrength()<<"\n\n\n";
    ps.push_back(CreatePlayer());
    std::cout<<"Player created\n";
    std::cout<<"Features: \n";
    std::cout<<"    HP: "<<ps[1].gethp()<<"\n    Middle Strength: "<<ps[1].getstrength()<<"\n\n\n";
    Game(ps);
    return 0;

}
