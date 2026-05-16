#include <reg51.h>

void main() {
    // 初始化乘数和被乘数（示例值）
    unsigned char R0 = 0x12, R1 = 0x34, R2 = 0x56, R3 = 0x78;  // A = 0x12345678
    unsigned char R4 = 0x9A, R5 = 0xBC, R6 = 0xDE, R7 = 0xF0;  // B = 0x9ABCDEF0

    // 中间结果寄存器
    unsigned int temp;
    unsigned char i, j;

    // 初始化结果寄存器为0
    unsigned char R8 = 0, R9 = 0, R10 = 0, R11 = 0, R12 = 0, R13 = 0, R14 = 0, R15 = 0;

    // 4x4字节乘法（模拟移位相加）
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            // 计算 R[i] * R[j+4]
            temp = ((unsigned int)R[i]) * ((unsigned int)R[j + 4]);

            // 累加结果到对应位置
            R8 + i + j += temp & 0xFF;        // 低8位
            R9 + i + j += (temp >> 8) & 0xFF;  // 高8位

            // 处理进位（简化版，实际需完整进位处理）
        }
    }

    // 将结果存入R0-R7（R8-R15的低4字节）
    R0 = R8; R1 = R9; R2 = R10; R3 = R11;
    R4 = R12; R5 = R13; R6 = R14; R7 = R15;

    while (1);  // 程序暂停
}