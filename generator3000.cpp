#include <iostream>
#include <random>
#include <vector>
#include <string>
#include <list>
#include <cstdint>
#include <cmath>

using namespace std;

const int passlen = 32;

int random(int minimal, int maximal) {
    static random_device(rd);
    static mt19937 gen(rd());
    uniform_int_distribution<int> dist(minimal, maximal);
    return dist(gen);
}

int nullORone() {return random(0, 1);}

const vector<char> symbols = {'`', '1', '2', '3', '4', '5', '6', '7', '8', '9', '0', '-', '=', '~', '!', '@', '#', '$', '%', '^', '&', '*', '(', ')', '+', 'q', 'Q', 'w', 'W', 'e', 'E', 'r', 'R', 't', 'T', 'y', 'Y', 'u', 'U', 'i', 'I', 'o', 'O', 'p', 'P', '[', '{', '}', ']', 'a',
'A', 'd', 'D', 'f', 'F', 'g', 'G', 'H', 'h', 'J', 'j', 'k', 'l', ';', 'K', 'L', ':', '\'', '"', '\\', 'z', 'Z', 'c', 'C', 'x', 'X', 'v', 'V', 'b', 'B', 'n', 'N', 'm', 'M', ',', '<', '.', '>', '/', '?', '|'};


vector<char> create_pass(){
    vector<char> password;
    int pcount = 1;
    while (pcount <= passlen) {
        int sym = random(0, size(symbols) - 1);
        int maketo = nullORone();
        if (maketo == 0) {
            password.insert(password.begin(), symbols[sym]);
            pcount ++;
        } else {
            password.push_back(symbols[sym]);
            pcount ++;
        }
    }
    return password;
}

string normalize_pass(vector<char> pass) {
    string password;

    for (char sym : pass) {
        password += sym;
    }
    return password;
}

int searchunique(vector<char> pass) {
    vector<char> upass;

    for (char usym : pass) {
        bool found = false;
        for (char usymp : upass) {
            if (usym == usymp) {
                found = true;
                break;
            }
        }
        if (!found) {
        upass.push_back(usym);
        }
    }
    return size(upass);
}

struct FormulaHelper{
    double timel, timeln, timen;
};

uint64_t stepen(int a, int b) {
    if (b < 0){
        return 0;
    }
    uint64_t c = 1;
    uint64_t d = static_cast<uint64_t>(a);
    for (int e = 0; e < b; e++) {
        c *= d;
    }
    return c;
}
FormulaHelper formula(int uniqeusymbs) {
    double midlocal = 0.00000000000139;
    double midlocalnet = 0.000000556;
    double midnet = 0.0000278;
    double combinations = pow(uniqeusymbs, passlen);
    double timel = combinations * midlocal;
    double timeln = combinations * midlocalnet;
    double timen = combinations * midnet;

    return {timel, timeln, timen};
}
/*
struct RaschlenReturner{
    uint64_t dqui;
    uint64_t qui;
    uint64_t squa;
    uint64_t dqua;
    uint64_t qua;
    uint64_t stri;
    uint64_t dtri;
    uint64_t tri;
    uint64_t slar;
    uint64_t dlar;
    uint64_t lar;
    uint64_t slam;
    uint64_t dlam;
    uint64_t lam;
    uint64_t stis;
    uint64_t dtis;
    uint64_t tis;
    uint64_t sot;
    uint64_t des;
    uint64_t edn;
};*/
//RaschlenReturner raschlen(uint64_t chislo) {
    //если че юзать этой пиздой спокойно можно если оба числа двузначные я не тестил работает ли если числа разной длинны хотя варик что уникальных цифр в пароле будет менее 10 имеется но мне как то по барабану если такое сталось то просто перезапусти это быстрее чем рыться в коде я даже ошибки ебал ловить
    /*int a = (chislo / 10) * 10;
    int b = chislo % 10;*/
    //я передумал все же сделаю универсал а то я забыл что мне придется расчленять все большие числа но мне чет лень думать над формулой поэтому просто иф элсэ от 1 до квинтилиона ибо я только проснулся а еще я тупой и далеко не доктор математических наук

    /*uint64_t schis = to_string(chislo).size();
    uint64_t delitel;

    if (schis == 1) {
        delitel = 1; //единица
        return {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, chislo / delitel}; //1
    } else if (schis == 2) {
        delitel = 10; //десяток
        uint64_t a = (chislo / delitel) * delitel;
        uint64_t b = chislo % delitel;

        return {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, a, b}; //2
    } else if (schis == 3) {
        delitel = 100; //сотня
        uint64_t a = (chislo / delitel) * delitel;
        uint64_t b = chislo % delitel;
        uint64_t c = (b / (delitel / 10)) * (delitel / 10);
        uint64_t d = b % (delitel / 10);

        return {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, a, c, d}; //3
    } else if (schis == 4) {
        delitel = 1000; //тысяча
        uint64_t a = (chislo / delitel) * delitel;
        uint64_t b = chislo % delitel;
        uint64_t c = (b / (delitel / 10)) * (delitel / 10);
        uint64_t d = b % (delitel / 10);
        uint64_t e = (d / (delitel / 100)) * (delitel / 100);
        uint64_t f = e / (delitel / 100);

        return {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, a, c, e, f};//4
    } else if (schis == 5) {
        delitel = 10'000; //десять тысяч
        uint64_t a = (chislo / delitel) * delitel;
        uint64_t b = chislo % delitel;
        uint64_t c = (b / (delitel / 10)) * (delitel / 10);
        uint64_t d = b % (delitel / 10);
        uint64_t e = (d / (delitel / 100)) * (delitel / 100);
        uint64_t f = e / (delitel / 100);
        uint64_t g = (f / (delitel / 1000)) * (delitel / 1000);
        uint64_t h = g / (delitel / 1000);

        return {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, a, c, e, g, h}; //5
    } else if (schis == 6) {
        delitel = 100'000; //сто тысяч
        uint64_t a = (chislo / delitel) * delitel;
        uint64_t b = chislo % delitel;
        uint64_t c = (b / (delitel / 10)) * (delitel / 10);
        uint64_t d = b % (delitel / 10);
        uint64_t e = (d / (delitel / 100)) * (delitel / 100);
        uint64_t f = d / (delitel / 100);
        uint64_t g = (f / (delitel / 1000)) * (delitel / 1000);
        uint64_t h = f / (delitel / 1000);
        uint64_t i = (h / (delitel / 10'000)) * (delitel / 10'000);
        uint64_t j = h / (delitel / 10'000);

        return {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, a, c, e, g, i, j}; //6
    } else if (schis == 7) {
        delitel = 1'000'000; //лям
        uint64_t a = (chislo / delitel) * delitel;
        uint64_t b = chislo % delitel;
        uint64_t c = (b / (delitel / 10)) * (delitel / 10);
        uint64_t d = b % (delitel / 10);
        uint64_t e = (d / (delitel / 100)) * (delitel / 100);
        uint64_t f = d / (delitel / 100);
        uint64_t g = (f / (delitel / 1000)) * (delitel / 1000);
        uint64_t h = f / (delitel / 1000);
        uint64_t i = (h / (delitel / 10'000)) * (delitel / 10'000);
        uint64_t j = h / (delitel / 10'000);
        uint64_t k = (i / (delitel / 100'000)) * (delitel / 100'000);
        uint64_t l = i / (delitel / 100'000);

        return {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, a, c, e, g, i, k, l}; //7
    } else if (schis == 8) {
        delitel = 10'000'000; //десять лямов
        uint64_t a = (chislo / delitel) * delitel;
        uint64_t b = chislo % delitel;
        uint64_t c = (b / (delitel / 10)) * (delitel / 10);
        uint64_t d = b % (delitel / 10);
        uint64_t e = (d / (delitel / 100)) * (delitel / 100);
        uint64_t f = d / (delitel / 100);
        uint64_t g = (f / (delitel / 1000)) * (delitel / 1000);
        uint64_t h = f / (delitel / 1000);
        uint64_t i = (h / (delitel / 10'000)) * (delitel / 10'000);
        uint64_t j = h / (delitel / 10'000);
        uint64_t k = (i / (delitel / 100'000)) * (delitel / 100'000);
        uint64_t l = i / (delitel / 100'000);
        uint64_t m = (k / (delitel / 1'000'000)) * (delitel / 1'000'000);
        uint64_t n = k / (delitel / 1'000'000);

        return {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, a, c, e, g, i, k, m, n}; //8
    } else if (schis == 9) {
        delitel = 100'000'000; //сто лямов
        uint64_t a = (chislo / delitel) * delitel;
        uint64_t b = chislo % delitel;
        uint64_t c = (b / (delitel / 10)) * (delitel / 10);
        uint64_t d = b % (delitel / 10);
        uint64_t e = (d / (delitel / 100)) * (delitel / 100);
        uint64_t f = d / (delitel / 100);
        uint64_t g = (f / (delitel / 1000)) * (delitel / 1000);
        uint64_t h = f / (delitel / 1000);
        uint64_t i = (h / (delitel / 10'000)) * (delitel / 10'000);
        uint64_t j = h / (delitel / 10'000);
        uint64_t k = (i / (delitel / 100'000)) * (delitel / 100'000);
        uint64_t l = i / (delitel / 100'000);
        uint64_t m = (k / (delitel / 1'000'000)) * (delitel / 1'000'000);
        uint64_t n = k / (delitel / 1'000'000);
        uint64_t o = (m / (delitel / 10'000'000)) * (delitel / 10'000'000);
        uint64_t p = m / (delitel / 10'000'000);

        return {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, a, c, e, g, i, k, m, o, p}; //9
    } else if (schis == 10) {
        delitel = 1'000'000'000; //лярд
        uint64_t a = (chislo / delitel) * delitel;
        uint64_t b = chislo % delitel;
        uint64_t c = (b / (delitel / 10)) * (delitel / 10);
        uint64_t d = b % (delitel / 10);
        uint64_t e = (d / (delitel / 100)) * (delitel / 100);
        uint64_t f = d % (delitel / 100);
        uint64_t g = (f / (delitel / 1000)) * (delitel / 1000);
        uint64_t h = f % (delitel / 1000);
        uint64_t i = (h / (delitel / 10'000)) * (delitel / 10'000);
        uint64_t j = h % (delitel / 10'000);
        uint64_t k = (i / (delitel / 100'000)) * (delitel / 100'000);
        uint64_t l = i % (delitel / 100'000);
        uint64_t m = (k / (delitel / 1'000'000)) * (delitel / 1'000'000);
        uint64_t n = k % (delitel / 1'000'000);
        uint64_t o = (m / (delitel / 10'000'000)) * (delitel / 10'000'000);
        uint64_t p = m % (delitel / 10'000'000);
        uint64_t q = (o / (delitel / 100'000'000)) * (delitel / 100'000'000);
        uint64_t r = o % (delitel / 100'000'000);

        return {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, a, c, e, g, i, k, m, o, q, r}; //10
    } else if (schis == 11) {
        delitel = 10'000'000'000; //десять лярдов
        uint64_t a = (chislo / delitel) * delitel;
        uint64_t b = chislo % delitel;
        uint64_t c = (b / (delitel / 10)) * (delitel / 10);
        uint64_t d = b % (delitel / 10);
        uint64_t e = (d / (delitel / 100)) * (delitel / 100);
        uint64_t f = d % (delitel / 100);
        uint64_t g = (f / (delitel / 1000)) * (delitel / 1000);
        uint64_t h = f % (delitel / 1000);
        uint64_t i = (h / (delitel / 10'000)) * (delitel / 10'000);
        uint64_t j = h % (delitel / 10'000);
        uint64_t k = (i / (delitel / 100'000)) * (delitel / 100'000);
        uint64_t l = i % (delitel / 100'000);
        uint64_t m = (k / (delitel / 1'000'000)) * (delitel / 1'000'000);
        uint64_t n = k % (delitel / 1'000'000);
        uint64_t o = (m / (delitel / 10'000'000)) * (delitel / 10'000'000);
        uint64_t p = m % (delitel / 10'000'000);
        uint64_t q = (o / (delitel / 100'000'000)) * (delitel / 100'000'000);
        uint64_t r = o % (delitel / 100'000'000);
        uint64_t s = (q / (delitel / 1'000'000'000)) * (delitel / 1'000'000'000);
        uint64_t t = q % (delitel / 1'000'000'000);

        return {0, 0, 0, 0, 0, 0, 0, 0, 0, a, c, e, g, i, k, m, o, q, s, t}; //11
    } else if (schis == 12) {
        delitel = 100'000'000'000; //сто лярдов
        uint64_t a = (chislo / delitel) * delitel;
        uint64_t b = chislo % delitel;
        uint64_t c = (b / (delitel / 10)) * (delitel / 10);
        uint64_t d = b % (delitel / 10);
        uint64_t e = (d / (delitel / 100)) * (delitel / 100);
        uint64_t f = d % (delitel / 100);
        uint64_t g = (f / (delitel / 1000)) * (delitel / 1000);
        uint64_t h = f % (delitel / 1000);
        uint64_t i = (h / (delitel / 10'000)) * (delitel / 10'000);
        uint64_t j = h % (delitel / 10'000);
        uint64_t k = (i / (delitel / 100'000)) * (delitel / 100'000);
        uint64_t l = i % (delitel / 100'000);
        uint64_t m = (k / (delitel / 1'000'000)) * (delitel / 1'000'000);
        uint64_t n = k % (delitel / 1'000'000);
        uint64_t o = (m / (delitel / 10'000'000)) * (delitel / 10'000'000);
        uint64_t p = m % (delitel / 10'000'000);
        uint64_t q = (o / (delitel / 100'000'000)) * (delitel / 100'000'000);
        uint64_t r = o % (delitel / 100'000'000);
        uint64_t s = (q / (delitel / 1'000'000'000)) * (delitel / 1'000'000'000);
        uint64_t t = q % (delitel / 1'000'000'000);
        uint64_t u = (s / (delitel / 10'000'000'000)) * (delitel / 10'000'000'000);
        uint64_t v = s % (delitel / 10'000'000'000);

        return {0, 0, 0, 0, 0, 0, 0, 0, a, c, e, g, i, k, m, o, q, s, u, v}; //12
    } else if (schis == 13) {
        delitel = 1'000'000'000'000; //триллион
        uint64_t a = (chislo / delitel) * delitel;
        uint64_t b = chislo % delitel;
        uint64_t c = (b / (delitel / 10)) * (delitel / 10);
        uint64_t d = b % (delitel / 10);
        uint64_t e = (d / (delitel / 100)) * (delitel / 100);
        uint64_t f = d % (delitel / 100);
        uint64_t g = (f / (delitel / 1000)) * (delitel / 1000);
        uint64_t h = f % (delitel / 1000);
        uint64_t i = (h / (delitel / 10'000)) * (delitel / 10'000);
        uint64_t j = h % (delitel / 10'000);
        uint64_t k = (i / (delitel / 100'000)) * (delitel / 100'000);
        uint64_t l = i % (delitel / 100'000);
        uint64_t m = (k / (delitel / 1'000'000)) * (delitel / 1'000'000);
        uint64_t n = k % (delitel / 1'000'000);
        uint64_t o = (m / (delitel / 10'000'000)) * (delitel / 10'000'000);
        uint64_t p = m % (delitel / 10'000'000);
        uint64_t q = (o / (delitel / 100'000'000)) * (delitel / 100'000'000);
        uint64_t r = o % (delitel / 100'000'000);
        uint64_t s = (q / (delitel / 1'000'000'000)) * (delitel / 1'000'000'000);
        uint64_t t = q % (delitel / 1'000'000'000);
        uint64_t u = (s / (delitel / 10'000'000'000)) * (delitel / 10'000'000'000);
        uint64_t v = s % (delitel / 10'000'000'000);
        uint64_t w =  (u / (delitel / 100'000'000'000)) * (delitel / 100'000'000'000);
        uint64_t x = u % (delitel / 100'000'000'000);

        return {0, 0, 0, 0, 0, 0, 0, a, c, e, g, i, k, m, o, q, s, u, w, x}; //13
    } else if (schis == 14) {
        delitel = 10'000'000'000'000; //десять трилионов
        uint64_t a = (chislo / delitel) * delitel;
        uint64_t b = chislo % delitel;
        uint64_t c = (b / (delitel / 10)) * (delitel / 10);
        uint64_t d = b % (delitel / 10);
        uint64_t e = (d / (delitel / 100)) * (delitel / 100);
        uint64_t f = d % (delitel / 100);
        uint64_t g = (f / (delitel / 1000)) * (delitel / 1000);
        uint64_t h = f % (delitel / 1000);
        uint64_t i = (h / (delitel / 10'000)) * (delitel / 10'000);
        uint64_t j = h % (delitel / 10'000);
        uint64_t k = (i / (delitel / 100'000)) * (delitel / 100'000);
        uint64_t l = i % (delitel / 100'000);
        uint64_t m = (k / (delitel / 1'000'000)) * (delitel / 1'000'000);
        uint64_t n = k % (delitel / 1'000'000);
        uint64_t o = (m / (delitel / 10'000'000)) * (delitel / 10'000'000);
        uint64_t p = m % (delitel / 10'000'000);
        uint64_t q = (o / (delitel / 100'000'000)) * (delitel / 100'000'000);
        uint64_t r = o % (delitel / 100'000'000);
        uint64_t s = (q / (delitel / 1'000'000'000)) * (delitel / 1'000'000'000);
        uint64_t t = q % (delitel / 1'000'000'000);
        uint64_t u = (s / (delitel / 10'000'000'000)) * (delitel / 10'000'000'000);
        uint64_t v = s % (delitel / 10'000'000'000);
        uint64_t w =  (u / (delitel / 100'000'000'000)) * (delitel / 100'000'000'000);
        uint64_t x = u % (delitel / 100'000'000'000);
        uint64_t y = (w / (delitel / 1'000'000'000'000)) * (delitel / 1'000'000'000'000);
        uint64_t z = w % (delitel / 1'000'000'000'000);

        return {0, 0, 0, 0, 0, 0, a, c, e, g, i, k, m, o, q, s, u, w, y, z}; //14
    } else if (schis == 15) {
        delitel = 100'000'000'000'000; //сто триллионов
        uint64_t a = (chislo / delitel) * delitel;
        uint64_t b = chislo % delitel;
        uint64_t c = (b / (delitel / 10)) * (delitel / 10);
        uint64_t d = b % (delitel / 10);
        uint64_t e = (d / (delitel / 100)) * (delitel / 100);
        uint64_t f = d % (delitel / 100);
        uint64_t g = (f / (delitel / 1000)) * (delitel / 1000);
        uint64_t h = f % (delitel / 1000);
        uint64_t i = (h / (delitel / 10'000)) * (delitel / 10'000);
        uint64_t j = h % (delitel / 10'000);
        uint64_t k = (i / (delitel / 100'000)) * (delitel / 100'000);
        uint64_t l = i % (delitel / 100'000);
        uint64_t m = (k / (delitel / 1'000'000)) * (delitel / 1'000'000);
        uint64_t n = k % (delitel / 1'000'000);
        uint64_t o = (m / (delitel / 10'000'000)) * (delitel / 10'000'000);
        uint64_t p = m % (delitel / 10'000'000);
        uint64_t q = (o / (delitel / 100'000'000)) * (delitel / 100'000'000);
        uint64_t r = o % (delitel / 100'000'000);
        uint64_t s = (q / (delitel / 1'000'000'000)) * (delitel / 1'000'000'000);
        uint64_t t = q % (delitel / 1'000'000'000);
        uint64_t u = (s / (delitel / 10'000'000'000)) * (delitel / 10'000'000'000);
        uint64_t v = s % (delitel / 10'000'000'000);
        uint64_t w =  (u / (delitel / 100'000'000'000)) * (delitel / 100'000'000'000);
        uint64_t x = u % (delitel / 100'000'000'000);
        uint64_t y = (w / (delitel / 1'000'000'000'000)) * (delitel / 1'000'000'000'000);
        uint64_t z = w % (delitel / 1'000'000'000'000);
        uint64_t A = (y / (delitel / 10'000'000'000'000)) * (delitel / 10'000'000'000'000);
        uint64_t B =  y % (delitel / 10'000'000'000'000);

        return {0, 0, 0, 0, 0, a, c, e, g, i, k, m, o, q, s, u, w, y, A, B}; //15
    } else if (schis == 16) {
        delitel = 1'000'000'000'000'000; //квадрилион
        uint64_t a = (chislo / delitel) * delitel;
        uint64_t b = chislo % delitel;
        uint64_t c = (b / (delitel / 10)) * (delitel / 10);
        uint64_t d = b % (delitel / 10);
        uint64_t e = (d / (delitel / 100)) * (delitel / 100);
        uint64_t f = d % (delitel / 100);
        uint64_t g = (f / (delitel / 1000)) * (delitel / 1000);
        uint64_t h = f % (delitel / 1000);
        uint64_t i = (h / (delitel / 10'000)) * (delitel / 10'000);
        uint64_t j = h % (delitel / 10'000);
        uint64_t k = (i / (delitel / 100'000)) * (delitel / 100'000);
        uint64_t l = i % (delitel / 100'000);
        uint64_t m = (k / (delitel / 1'000'000)) * (delitel / 1'000'000);
        uint64_t n = k % (delitel / 1'000'000);
        uint64_t o = (m / (delitel / 10'000'000)) * (delitel / 10'000'000);
        uint64_t p = m % (delitel / 10'000'000);
        uint64_t q = (o / (delitel / 100'000'000)) * (delitel / 100'000'000);
        uint64_t r = o % (delitel / 100'000'000);
        uint64_t s = (q / (delitel / 1'000'000'000)) * (delitel / 1'000'000'000);
        uint64_t t = q % (delitel / 1'000'000'000);
        uint64_t u = (s / (delitel / 10'000'000'000)) * (delitel / 10'000'000'000);
        uint64_t v = s % (delitel / 10'000'000'000);
        uint64_t w =  (u / (delitel / 100'000'000'000)) * (delitel / 100'000'000'000);
        uint64_t x = u % (delitel / 100'000'000'000);
        uint64_t y = (w / (delitel / 1'000'000'000'000)) * (delitel / 1'000'000'000'000);
        uint64_t z = w % (delitel / 1'000'000'000'000);
        uint64_t A = (y / (delitel / 10'000'000'000'000)) * (delitel / 10'000'000'000'000);
        uint64_t B =  y % (delitel / 10'000'000'000'000);
        uint64_t C = (A / (delitel / 100'000'000'000'000)) * (delitel / 100'000'000'000'000);
        uint64_t D = A % (delitel / 100'000'000'000'000);

        return {0, 0, 0, 0, a, c, e, g, i, k, m, o, q, s, u, w, y, A, C, D};
    } else if (schis == 17) {
        delitel = 10'000'000'000'000'000; //десять квадрилионов
        uint64_t a = (chislo / delitel) * delitel;
        uint64_t b = chislo % delitel;
        uint64_t c = (b / (delitel / 10)) * (delitel / 10);
        uint64_t d = b % (delitel / 10);
        uint64_t e = (d / (delitel / 100)) * (delitel / 100);
        uint64_t f = d % (delitel / 100);
        uint64_t g = (f / (delitel / 1000)) * (delitel / 1000);
        uint64_t h = f % (delitel / 1000);
        uint64_t i = (h / (delitel / 10'000)) * (delitel / 10'000);
        uint64_t j = h % (delitel / 10'000);
        uint64_t k = (i / (delitel / 100'000)) * (delitel / 100'000);
        uint64_t l = i % (delitel / 100'000);
        uint64_t m = (k / (delitel / 1'000'000)) * (delitel / 1'000'000);
        uint64_t n = k % (delitel / 1'000'000);
        uint64_t o = (m / (delitel / 10'000'000)) * (delitel / 10'000'000);
        uint64_t p = m % (delitel / 10'000'000);
        uint64_t q = (o / (delitel / 100'000'000)) * (delitel / 100'000'000);
        uint64_t r = o % (delitel / 100'000'000);
        uint64_t s = (q / (delitel / 1'000'000'000)) * (delitel / 1'000'000'000);
        uint64_t t = q % (delitel / 1'000'000'000);
        uint64_t u = (s / (delitel / 10'000'000'000)) * (delitel / 10'000'000'000);
        uint64_t v = s % (delitel / 10'000'000'000);
        uint64_t w =  (u / (delitel / 100'000'000'000)) * (delitel / 100'000'000'000);
        uint64_t x = u % (delitel / 100'000'000'000);
        uint64_t y = (w / (delitel / 1'000'000'000'000)) * (delitel / 1'000'000'000'000);
        uint64_t z = w % (delitel / 1'000'000'000'000);
        uint64_t A = (y / (delitel / 10'000'000'000'000)) * (delitel / 10'000'000'000'000);
        uint64_t B =  y % (delitel / 10'000'000'000'000);
        uint64_t C = (A / (delitel / 100'000'000'000'000)) * (delitel / 100'000'000'000'000);
        uint64_t D = A % (delitel / 100'000'000'000'000);
        uint64_t E = (C / (delitel / 1'000'000'000'000'000)) * (delitel / 1'000'000'000'000'000);
        uint64_t F = C % (delitel / 1'000'000'000'000'000);

        return {0, 0, 0, a, c, e, g, i, k, m, o, q, s, u, w, u, A, C, E, F};
    } else if (schis == 18) {
        delitel = 100'000'000'000'000'000; //сто квадрилионов
        uint64_t a = (chislo / delitel) * delitel;
        uint64_t b = chislo % delitel;
        uint64_t c = (b / (delitel / 10)) * (delitel / 10);
        uint64_t d = b % (delitel / 10);
        uint64_t e = (d / (delitel / 100)) * (delitel / 100);
        uint64_t f = d % (delitel / 100);
        uint64_t g = (f / (delitel / 1000)) * (delitel / 1000);
        uint64_t h = f % (delitel / 1000);
        uint64_t i = (h / (delitel / 10'000)) * (delitel / 10'000);
        uint64_t j = h % (delitel / 10'000);
        uint64_t k = (i / (delitel / 100'000)) * (delitel / 100'000);
        uint64_t l = i % (delitel / 100'000);
        uint64_t m = (k / (delitel / 1'000'000)) * (delitel / 1'000'000);
        uint64_t n = k % (delitel / 1'000'000);
        uint64_t o = (m / (delitel / 10'000'000)) * (delitel / 10'000'000);
        uint64_t p = m % (delitel / 10'000'000);
        uint64_t q = (o / (delitel / 100'000'000)) * (delitel / 100'000'000);
        uint64_t r = o % (delitel / 100'000'000);
        uint64_t s = (q / (delitel / 1'000'000'000)) * (delitel / 1'000'000'000);
        uint64_t t = q % (delitel / 1'000'000'000);
        uint64_t u = (s / (delitel / 10'000'000'000)) * (delitel / 10'000'000'000);
        uint64_t v = s % (delitel / 10'000'000'000);
        uint64_t w =  (u / (delitel / 100'000'000'000)) * (delitel / 100'000'000'000);
        uint64_t x = u % (delitel / 100'000'000'000);
        uint64_t y = (w / (delitel / 1'000'000'000'000)) * (delitel / 1'000'000'000'000);
        uint64_t z = w % (delitel / 1'000'000'000'000);
        uint64_t A = (y / (delitel / 10'000'000'000'000)) * (delitel / 10'000'000'000'000);
        uint64_t B =  y % (delitel / 10'000'000'000'000);
        uint64_t C = (A / (delitel / 100'000'000'000'000)) * (delitel / 100'000'000'000'000);
        uint64_t D = A % (delitel / 100'000'000'000'000);
        uint64_t E = (C / (delitel / 1'000'000'000'000'000)) * (delitel / 1'000'000'000'000'000);
        uint64_t F = C % (delitel / 1'000'000'000'000'000);
        uint64_t G = (E / (delitel / 10'000'000'000'000'000)) * (delitel / 10'000'000'000'000'000);
        uint64_t H = E % (delitel / 10'000'000'000'000'000);

        return {0, 0, a, c, e, g, i, k, m, o, q, s, u, w, y, A, C, E, G, H};
    } else if (schis == 19) {
        delitel = 1'000'000'000'000'000'000; //квинтилион
        uint64_t a = (chislo / delitel) * delitel;
        uint64_t b = chislo % delitel;
        uint64_t c = (b / (delitel / 10)) * (delitel / 10);
        uint64_t d = b % (delitel / 10);
        uint64_t e = (d / (delitel / 100)) * (delitel / 100);
        uint64_t f = d % (delitel / 100);
        uint64_t g = (f / (delitel / 1000)) * (delitel / 1000);
        uint64_t h = f % (delitel / 1000);
        uint64_t i = (h / (delitel / 10'000)) * (delitel / 10'000);
        uint64_t j = h % (delitel / 10'000);
        uint64_t k = (i / (delitel / 100'000)) * (delitel / 100'000);
        uint64_t l = i % (delitel / 100'000);
        uint64_t m = (k / (delitel / 1'000'000)) * (delitel / 1'000'000);
        uint64_t n = k % (delitel / 1'000'000);
        uint64_t o = (m / (delitel / 10'000'000)) * (delitel / 10'000'000);
        uint64_t p = m % (delitel / 10'000'000);
        uint64_t q = (o / (delitel / 100'000'000)) * (delitel / 100'000'000);
        uint64_t r = o % (delitel / 100'000'000);
        uint64_t s = (q / (delitel / 1'000'000'000)) * (delitel / 1'000'000'000);
        uint64_t t = q % (delitel / 1'000'000'000);
        uint64_t u = (s / (delitel / 10'000'000'000)) * (delitel / 10'000'000'000);
        uint64_t v = s % (delitel / 10'000'000'000);
        uint64_t w =  (u / (delitel / 100'000'000'000)) * (delitel / 100'000'000'000);
        uint64_t x = u % (delitel / 100'000'000'000);
        uint64_t y = (w / (delitel / 1'000'000'000'000)) * (delitel / 1'000'000'000'000);
        uint64_t z = w % (delitel / 1'000'000'000'000);
        uint64_t A = (y / (delitel / 10'000'000'000'000)) * (delitel / 10'000'000'000'000);
        uint64_t B =  y % (delitel / 10'000'000'000'000);
        uint64_t C = (A / (delitel / 100'000'000'000'000)) * (delitel / 100'000'000'000'000);
        uint64_t D = A % (delitel / 100'000'000'000'000);
        uint64_t E = (C / (delitel / 1'000'000'000'000'000)) * (delitel / 1'000'000'000'000'000);
        uint64_t F = C % (delitel / 1'000'000'000'000'000);
        uint64_t G = (E / (delitel / 10'000'000'000'000'000)) * (delitel / 10'000'000'000'000'000);
        uint64_t H = E % (delitel / 10'000'000'000'000'000);
        uint64_t I = (G / (delitel / 100'000'000'000'000'000)) * (delitel / 100'000'000'000'000'000);
        uint64_t J = G % (delitel / 100'000'000'000'000'000);

        return {0, a, c, e, g, i, k, m, o, q, s, u, w, y, A, C, E, G, I, J};
    } else if (schis == 20) {
        delitel = 10'000'000'000'000'000'000; //десять квинтилионов сотый уже не влезет
        uint64_t a = (chislo / delitel) * delitel;
        uint64_t b = chislo % delitel;
        uint64_t c = (b / (delitel / 10)) * (delitel / 10);
        uint64_t d = b % (delitel / 10);
        uint64_t e = (d / (delitel / 100)) * (delitel / 100);
        uint64_t f = d % (delitel / 100);
        uint64_t g = (f / (delitel / 1000)) * (delitel / 1000);
        uint64_t h = f % (delitel / 1000);
        uint64_t i = (h / (delitel / 10'000)) * (delitel / 10'000);
        uint64_t j = h % (delitel / 10'000);
        uint64_t k = (i / (delitel / 100'000)) * (delitel / 100'000);
        uint64_t l = i % (delitel / 100'000);
        uint64_t m = (k / (delitel / 1'000'000)) * (delitel / 1'000'000);
        uint64_t n = k % (delitel / 1'000'000);
        uint64_t o = (m / (delitel / 10'000'000)) * (delitel / 10'000'000);
        uint64_t p = m % (delitel / 10'000'000);
        uint64_t q = (o / (delitel / 100'000'000)) * (delitel / 100'000'000);
        uint64_t r = o % (delitel / 100'000'000);
        uint64_t s = (q / (delitel / 1'000'000'000)) * (delitel / 1'000'000'000);
        uint64_t t = q % (delitel / 1'000'000'000);
        uint64_t u = (s / (delitel / 10'000'000'000)) * (delitel / 10'000'000'000);
        uint64_t v = s % (delitel / 10'000'000'000);
        uint64_t w =  (u / (delitel / 100'000'000'000)) * (delitel / 100'000'000'000);
        uint64_t x = u % (delitel / 100'000'000'000);
        uint64_t y = (w / (delitel / 1'000'000'000'000)) * (delitel / 1'000'000'000'000);
        uint64_t z = w % (delitel / 1'000'000'000'000);
        uint64_t A = (y / (delitel / 10'000'000'000'000)) * (delitel / 10'000'000'000'000);
        uint64_t B =  y % (delitel / 10'000'000'000'000);
        uint64_t C = (A / (delitel / 100'000'000'000'000)) * (delitel / 100'000'000'000'000);
        uint64_t D = A % (delitel / 100'000'000'000'000);
        uint64_t E = (C / (delitel / 1'000'000'000'000'000)) * (delitel / 1'000'000'000'000'000);
        uint64_t F = C % (delitel / 1'000'000'000'000'000);
        uint64_t G = (E / (delitel / 10'000'000'000'000'000)) * (delitel / 10'000'000'000'000'000);
        uint64_t H = E % (delitel / 10'000'000'000'000'000);
        uint64_t I = (G / (delitel / 100'000'000'000'000'000)) * (delitel / 100'000'000'000'000'000);
        uint64_t J = G % (delitel / 100'000'000'000'000'000);
        uint64_t K = (I / (delitel / 1'000'000'000'000'000'000)) * (delitel / 1'000'000'000'000'000'000);
        uint64_t L = I % (delitel / 1'000'000'000'000'000'000);

        return {a, c, e, g, i, k, m, o, q, s, u, w, y, A, C, E, G, I, K, L};
    }

    return {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
}
*/
//uint64_t i_like_sex(uint64_t iters) {
    /*auto rasdata = raschlen(32);
    uint64_t sa = rasdata.edn;
    for (uint64_t i = 0; i < iters; i++) {
        //начало самой бессмысленной фанки в моей жизни эта если че реально только для двузначных идите нахуй я уже более суток над этой пиздой работаю и ебал писать по несколько часов фанки которые юзанут я и я пару раз за жизнь в лучшем случае и мне хватит 32 байт для пароля хотя лично я и то предпочитаю генерить брать за пароли приватные ключи сгенерены через млкем
        uint64_t a = passlen * passlen;

        return a;*/
    // еба меня ща в 22 вечера осенило нахуй типо оказывается был более простой способ нежели хардкодить 2 часа фанку расчлен бля еба ща доведу формулу до идеала и напишу эту фанку уже идеально и без хардода и даже расчлен не понадобится хули у меня встал
    //ааааа нахуй смотрите и дрочите на то что я пишу под песню The Boom Boom Doll - Ayesha Erotica еще я вспомнил вроде c курса гощи дударя о битовом сдвиге
    /*vector<uint64_t> nums;
    int otlozheno = 0;
    uint64_t c = iters;
    for (uint64_t i = 0; i < iters; i++) {
        nums.push_back(passlen * passlen);
    }
    while (true) {
        if (otlozheno == 2) {
            c += 2;
            otlozheno = 0;
        }
        if (c == 0) {
            return 0;
        }
        if (c % 2 == 0) {
            uint64_t current = nums[0] * nums[-1];
            nums.clear();
            c = c / 2;
            for (int i = 0; i < c; i++) {
                nums.push_back(); //бля ну нахуй я походу обосрался рил нахуй эта ж хуйня мне не поможет в хранениии информации а просто упростит степень хотя это тоже по сути с более мелкой степенью работать хотя хз ща посмотрю че можно придумать
                //придумал а кто нахуй вообще сказал что я должен отображать число в чистом виде, нахуя так казуалить попривыкали нахуй что все так легко кому надо пусть гуглят
            }
        } else {

        }
    }
    return 0;
}*/
int main() {
    cout<<"                                                                                                 Sosihui Games\n\n";
    cout<<"                                                 Generator 3000 v-1\n\n\n";
    vector<char> pass = create_pass();
    string password = normalize_pass(pass);
    cout<<"Your password: "<<password<<"\n\n\n";
    int up = searchunique(pass);
    auto formula_data = formula(up);
    cout<<"The number of possible combinations: "<<passlen<<"^"<<up<<"\n\nApproximate time for selection on the computer: "<<formula_data.timel<<"^"<<up<<" hours\nApproximate time for matching on the local network: "<<formula_data.timeln<<"^"<<up<<" hours\nApproximate time for selection in the general network: "<<formula_data.timen<<"^"<<up<<" hours\n";
    cout<<"\n\n\n                                                                                   Powered by Caffeine and Israel";

    return 0;
} // https://sosi-hui.my если сайт пустой сосите яйцы
