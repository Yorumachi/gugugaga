#include <iostream>
#include <string>

void print( auto mes) {
    std::cout << mes << std::endl;
}



class Animal {
public:
    std::string name, voice;
    int age;
        
    Animal(std::string name, std::string voice, int age){
        this->name = name;
        this->voice = voice;
        this->age = age;
    };

    void shout() {
        std::cout << name << "在叫" << voice << std::endl;
    }

    virtual void sayHi() {
        std::cout << "hi" << std::endl;
    }
};

class Pets: public Animal{
public:
    Pets(std::string name, std::string voice, int age): Animal(name, voice, age) {
        this->name = name;
        this->voice = voice;
        this->age = age;
    };

    void play() {
        std::cout << name << "正在" << voice << "叫地和你玩耍" << std::endl;
    };

    void sayHi() override {
        std::cout << voice << std::endl;
    }
};

void printHi(Animal* ptr) {
    ptr->sayHi();
}

int main(){
    Animal* dog = new Animal("狗", "旺旺", 2);
    Pets* cat = new Pets("猫", "喵喵", 3);
    printHi(dog);
    printHi(cat);
    std::cin.get();  
};