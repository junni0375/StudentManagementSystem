cmake_minimum_required(VERSION 3.10)
project(StudentManagementSystem)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 包含目录
include_directories(${CMAKE_CURRENT_SOURCE_DIR}/include)

# 源文件
set(SOURCES
    src/main.cpp
    src/Student.cpp
    src/UndergraduateStudent.cpp
    src/GraduateStudent.cpp
    src/StudentManager.cpp
)

# 创建可执行文件
add_executable(StudentManagementSystem ${SOURCES})

# 为不同操作系统设置输出目录
if(WIN32)
    set_target_properties(StudentManagementSystem PROPERTIES
        RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin"
    )
else()
    set_target_properties(StudentManagementSystem PROPERTIES
        RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin"
    )
endif()
