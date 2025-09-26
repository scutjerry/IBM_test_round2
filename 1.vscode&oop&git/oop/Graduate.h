#ifndef GRADUATE_H
#define GRADUATE_H

#include <iostream>
#include <string>

#include"Student.h"

// 研究生（继承自Student）
class Graduate : public Student {
private:
    std::string advisor;       // 导师姓名
    std::string researchArea;  // 研究方向
    int thesisProgress;        // 论文进度（0-100）

public:
    // 构造函数
    Graduate(std::string n, int a, std::string g, std::string id,
            std::string sid, std::string s, std::string m, int gr,
            std::string adv, std::string ra)
        : Student(n, a, g, id, sid, s, m, gr), 
          advisor(adv), researchArea(ra), thesisProgress(0) {}

    // 重写显示信息
    void displayInfo() const override {
        Student::displayInfo();
        std::cout << "导师: " << advisor << std::endl;
        std::cout << "研究方向: " << researchArea << std::endl;
        std::cout << "论文进度: " << thesisProgress << "%" << std::endl;
    }

    // 重写获取角色
    std::string getRole() const override {
        return "研究生";
    }

    // 更新论文进度
    void updateThesisProgress(int progress) {
        if (progress >= 0 && progress <= 100) {
            thesisProgress = progress;
        }
    }

    // 参加学术会议
    void attendConference(const std::string& conferenceName) {
        std::cout << name << "参加了学术会议: " << conferenceName << std::endl;
    }
};
#endif