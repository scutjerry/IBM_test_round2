#include <iostream>
#include <string>
#include"Undergraduate.h"
#include"Graduate.h"
int main()
{
    // 创建不同类型的学生对象
    Undergraduate undergrad("张三", 20, "男", "110101200301011234",
                           "2023001001", "北京大学", "计算机科学与技术", 2,
                           "李老师", 3.5);
    
    Graduate grad("李四", 24, "女", "110101199905055678",
                 "2022101001", "北京大学", "人工智能", 1,
                 "王教授", "自然语言处理");
	grad.displayInfo();
	undergrad.displayInfo();
    return 0;
}