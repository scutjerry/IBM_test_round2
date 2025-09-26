#ifndef STUDENT_H
#define STUDENT_H

#include<string>
#include<iostream>

#include"Person.h"

class Student : public Person {
protected:
    std::string studentId;       // 学号
    std::string school;          // 学校名称
    std::string major;           // 专业
    int grade;                   // 年级
    std::vector<std::string> courses;  // 所选课程

public:
    // 构造函数
    Student(std::string n, int a, std::string g, std::string id,
            std::string sid, std::string s, std::string m, int gr)
        : Person(n, a, g, id), studentId(sid), school(s), major(m), grade(gr) {}

    // 析构函数
    virtual ~Student() {}

    // 显示基本信息和学生共有信息
    virtual void displayInfo() const {
        displayBasicInfo();  // 调用基类方法
        std::cout << "学号: " << studentId << std::endl;
        std::cout << "学校: " << school << std::endl;
        std::cout << "专业: " << major << std::endl;
        std::cout << "年级: " << grade << "年级" << std::endl;
    }

    // 添加课程
    void addCourse(const std::string& courseName) {
        courses.push_back(courseName);
    }

    // 显示所选课程
    void displayCourses() const {
        std::cout << name << "的课程: ";
        if (courses.empty()) {
            std::cout << "暂无课程";
        } else {
            for (size_t i = 0; i < courses.size(); ++i) {
                if (i > 0) std::cout << ", ";
                std::cout << courses[i];
            }
        }
        std::cout << std::endl;
    }

    // 获取学校信息
    std::string getSchool() const {
        return school;
    }
};
#endif