cmake_minimum_required(VERSION 3.10)
project(机房预约系统)

# 添加可执行文件（自动查找同一目录下的源文件）
add_executable(main
    机房预约系统.cpp      # 主程序
    student.cpp   # 其他源文件
    teacher.cpp
    manager.cpp
    orderFile.cpp
)

# 包含当前目录（自动查找同一目录下的头文件）
include_directories(机房预约系统)
