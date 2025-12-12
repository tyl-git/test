// main.cpp
#define _CRT_SECURE_NO_WARNINGS  // 如果使用VS，可能需要这个

#include <cstdio>
#include <iostream>

int main() {
    // 两种方式都试试
    printf("test - printf\n");
    std::cout << "test - cout" << std::endl;

    // 加一个暂停，防止控制台闪退
    system("pause");
    return 0;
}