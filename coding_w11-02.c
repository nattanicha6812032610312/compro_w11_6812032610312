#include <stdio.h>  

float average(int a, int b, int c) {
    float avg;                     
    avg = (a + b + c) / 3.0;      
    return avg;                    
}

int main() {
    int math, physics, chemistry;  
    float avg;                     

    printf("Enter Math score: ");
    scanf("%d", &math);

    printf("Enter Physics score: ");
    scanf("%d", &physics);

    printf("Enter Chemistry score: ");
    scanf("%d", &chemistry);

    avg = average(math, physics, chemistry);

    printf("\nMath = %d\n", math);
    printf("Physics = %d\n", physics);
    printf("Chemistry = %d\n", chemistry);
    printf("Average = %.2f\n", avg);   

    return 0;   
}
/*
สรุปการทำงานของโปรแกรม:

1. โปรแกรมนี้ใช้ภาษา C และเริ่มต้นด้วยการเรียกใช้ไลบรารีมาตรฐาน <stdio.h> สำหรับการรับค่าและแสดงผล
2. ประกาศฟังก์ชัน average(int a, int b, int c) เพื่อคำนวณค่าเฉลี่ยของคะแนน 3 วิชา
   - ฟังก์ชันรับค่า int 3 ตัว
   - คำนวณค่าเฉลี่ยโดยหารด้วย 3.0 เพื่อให้ได้ผลลัพธ์เป็น float
   - ส่งค่ากลับไปยังฟังก์ชัน main()
3. ในฟังก์ชัน main():
   - ประกาศตัวแปร math, physics, chemistry เพื่อเก็บคะแนนแต่ละวิชา
   - ประกาศตัวแปร avg เพื่อเก็บค่าเฉลี่ย
   - ใช้ printf() เพื่อแสดงข้อความขอให้ผู้ใช้กรอกคะแนน
   - ใช้ scanf() รับค่าคะแนนจากผู้ใช้
   - เรียกใช้ฟังก์ชัน average() เพื่อคำนวณค่าเฉลี่ย
   - แสดงผลคะแนนแต่ละวิชาและค่าเฉลี่ย โดยค่าเฉลี่ยแสดงเป็นทศนิยม 2 ตำแหน่ง
4. โปรแกรมจบการทำงานด้วย return 0
*/