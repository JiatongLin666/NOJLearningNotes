#include <iostream>
#include <climits>
int main(void) {
    int choice;
    std::cin>>choice;
    switch (choice) {
        case 1:
            //%zu是专门用来输出size_t类型变量的
            printf("%zu,%d,%d\n", sizeof(char), CHAR_MIN, CHAR_MAX);
            break;
        case 2:
            printf("%zu,%d,%d\n", sizeof(unsigned char), 0, UCHAR_MAX);
            break;
        case 3:
            printf("%zu,%d,%d\n", sizeof(short), SHRT_MIN, SHRT_MAX);
            break;
        case 4:
            printf("%zu,%d,%d\n", sizeof(unsigned short), 0, USHRT_MAX);
            break;
        case 5:
            printf("%zu,%d,%d\n", sizeof(int), INT_MIN, INT_MAX);
            break;
        case 6:
            //注意这里用到了%u
            printf("%zu,%d,%u\n", sizeof(unsigned int), 0, UINT_MAX);
            break;
        case 7:
            //printf("%zu,%d,%d\n", sizeof(int), INT_MIN, INT_MAX);（因为在这里，long和int的字节数及范围是完全一致的）
            printf("%zu,%ld,%ld\n", sizeof(long), LONG_MIN, LONG_MAX);
            break;
        case 8:
            printf("%zu,%d,%lu\n", sizeof(unsigned long), 0, ULONG_MAX);
            //printf("%zu,%u,%lu\n", sizeof(unsigned long), 0UL, ULONG_MAX);（这里用%u和0UL，标注一下）
            //printf("%zu,%u,%u\n", sizeof(unsigned int), 0, UINT_MAX);（和上面的同理）
            break;
        case 9:
            printf("%zu,%lld,%lld\n", sizeof(long long), LLONG_MIN, LLONG_MAX);
            break;
        case 10:
            printf("%zu,%d,%llu\n", sizeof(unsigned long long), 0, ULLONG_MAX);
            //printf("%zu,%u,%llu\n", sizeof(unsigned long long), 0ULL, ULLONG_MAX);
            break;
        default:
            printf("无效的编号\n");
            break;
    }
}