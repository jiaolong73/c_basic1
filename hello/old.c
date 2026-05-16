#include <cs50.h>
#include <stdio.h>

int main(void)
{
    // 获取用户输入
    string name = get_string("What's your name? ");
    
    // 输出问候
    printf("Hello, %s!\n", name);
    
    // 获取数字输入示例
    int age = get_int("How old are you? ");
    printf("You are %d years old.\n", age);
    
    return 0;
}