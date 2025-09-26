#ifndef UNGRADUATE_H
#define UNGRADUATE_H
#include <iostream>
#include <string>

#include"Student.h"

// 本科生（继承自Student）
class Undergraduate : public Student {
private:
    std::string counselor;  // 辅导员姓名
    float gpa;              // 平均绩点

public:
    // 构造函数
    Undergraduate(std::string n, int a, std::string g, std::string id,
                 std::string sid, std::string s, std::string m, int gr,
                 std::string c, float gp)
        : Student(n, a, g, id, sid, s, m, gr), counselor(c), gpa(gp) {}

    // 重写显示信息
    void displayInfo() const override {
        Student::displayInfo();
        std::cout << "辅导员: " << counselor << std::endl;
        std::cout << "平均绩点: " << gpa << std::endl;
    }

    // 重写获取角色
    std::string getRole() const override {
        return "本科生";
    }

    // 设置绩点
    void setGPA(float newGPA) {
        if (newGPA >= 0 && newGPA <= 4.0) {
            gpa = newGPA;
        }
    }

    // 检查是否符合毕业要求
    bool isEligibleForGraduation() const {
        return gpa >= 2.0;  // 假设绩点2.0以上可以毕业
    }
};
#endif