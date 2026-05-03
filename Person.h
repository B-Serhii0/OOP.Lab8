

#ifndef LAB8_PERSON_H
#define LAB8_PERSON_H

class Person {
public:
    string name;
    int age;

    Person(string n, int a) : name(n), age(a) {}

    friend ostream& operator<<(ostream& os, const Person& p) {
        os << p.name << "(" << p.age << ")";
        return os;
    }
};

#endif //LAB8_PERSON_H