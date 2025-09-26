#ifndef PERSON_H
#define PERSON_H

#include <iostream>
#include <string>
class Person {
protected:
    std::string name;    // 姓名
    int age;             // 年龄
    std::string gender;  // 性别
    std::string idCard;  // 身份证号

public:
    // 构造函数
    Person(std::string n, int a, std::string g, std::string id)
        : name(n), age(a), gender(g), idCard(id) {}

    // 析构函数
    virtual ~Person() {}

    // 获取基本信息
    virtual void displayBasicInfo() const {
        std::cout << "姓名: " << name << std::endl;
        std::cout << "年龄: " << age << std::endl;
        std::cout << "性别: " << gender << std::endl;
        std::cout << "身份证号: " << idCard << std::endl;
    }

    // 虚函数：获取角色信息
    virtual std::string getRole() const = 0;

    // 设置年龄
    void setAge(int newAge) {
        if (newAge > 0 && newAge < 150) {
            age = newAge;
        }
    }

    // 获取姓名
    std::string getName() const {
        return name;
    }
};

#endif