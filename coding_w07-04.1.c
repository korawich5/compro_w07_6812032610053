#include <stdio.h>

// ฟังก์ชันแสดงสิทธิประโยชน์ตามระดับสมาชิก โดยใช้ switch-case
void showBenefits_switch(int level) {
    switch(level) {
        case 1:
            // กรณีสมาชิก Silver
            printf("Silver Member: 5%% discount\n");
            break;
        case 2:
            // กรณีสมาชิก Gold
            printf("Gold Member: 10%% discount + Reward points\n");
            break;
        case 3:
            // กรณีสมาชิก Platinum
            printf("Platinum Member: 15%% discount + Reward points + Birthday gift\n");
            break;
        case 4:
            // กรณีสมาชิก Diamond
            printf("Diamond Member: All benefits + VIP events\n");
            break;
        default:
            // กรณีที่กรอกระดับสมาชิกไม่ถูกต้อง
            printf("Invalid membership level\n");
    }
}

int main() {
    int level;
    // รับค่าระดับสมาชิกจากผู้ใช้
    printf("Enter membership level (1-4): ");
    scanf("%d", &level);
    // เรียกฟังก์ชันแสดงสิทธิประโยชน์
    showBenefits_switch(level);
    return 0;
}