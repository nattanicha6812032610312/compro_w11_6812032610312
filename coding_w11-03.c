#include <stdio.h>

void inputScores(float arr[3][3]) {
    for (int i = 0; i < 3; i++) {   
        printf("Enter scores for Student %d:\n", i + 1);

        printf("Math: ");
        scanf("%f", &arr[i][0]);   

        printf("Physics: ");
        scanf("%f", &arr[i][1]);   

        printf("Chemistry: ");
        scanf("%f", &arr[i][2]);   
    }
}

void printTable(float arr[3][3]) {
    printf("\nScore Table:\n");
    printf("Student   Math     Physics   Chemistry\n");

    for (int i = 0; i < 3; i++) {   
        printf("%-8d %-8.2f %-8.2f %-8.2f\n",
               i + 1, arr[i][0], arr[i][1], arr[i][2]);
    }
}

void printAverage(float arr[3][3]) {
    float avgMath = 0, avgPhysics = 0, avgChemistry = 0;

    for (int i = 0; i < 3; i++) {
        avgMath      += arr[i][0];
        avgPhysics   += arr[i][1];
        avgChemistry += arr[i][2];
    }

    avgMath      /= 3;
    avgPhysics   /= 3;
    avgChemistry /= 3;

    printf("\nAverage per subject:\n");
    printf("Math: %.2f\n", avgMath);
    printf("Physics: %.2f\n", avgPhysics);
    printf("Chemistry: %.2f\n", avgChemistry);
}

int main() {
    float scores[3][3];  

    inputScores(scores);    
    printTable(scores);     
    printAverage(scores);    

    return 0;  
}
/*
สรุปการทำงานของโปรแกรม:

1. โปรแกรมนี้ใช้ภาษา C เพื่อจัดการคะแนนนักเรียน 3 คน ใน 3 วิชา (Math, Physics, Chemistry)
2. ประกาศฟังก์ชัน inputScores() เพื่อรับคะแนนจากผู้ใช้
   - ใช้ลูป for รับคะแนนทีละนักเรียนและเก็บในอาเรย์ 2 มิติ arr[3][3]
3. ประกาศฟังก์ชัน printTable() เพื่อแสดงตารางคะแนน
   - แสดงคะแนนของนักเรียนแต่ละคนในรูปแบบตาราง พร้อมจัดเรียงให้สวยงาม
4. ประกาศฟังก์ชัน printAverage() เพื่อคำนวณค่าเฉลี่ยของแต่ละวิชา
   - รวมคะแนนแต่ละวิชาแล้วหารด้วยจำนวนผู้เรียน (3) เพื่อหาค่าเฉลี่ย
   - แสดงค่าเฉลี่ยทศนิยม 2 ตำแหน่ง
5. ในฟังก์ชัน main():
   - ประกาศอาเรย์ scores[3][3] สำหรับเก็บคะแนน
   - เรียกใช้ฟังก์ชัน inputScores(), printTable(), printAverage() ตามลำดับ
6. โปรแกรมจบการทำงานด้วย return 0
*/