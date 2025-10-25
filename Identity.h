#pragma once
#include <iostream>
#include <string>


class Identity
{
public:
    // 操作菜单
    virtual void operMenu() = 0;

    std::string m_Name; // 用户名
    std::string m_Pwd;  // 密码
};
