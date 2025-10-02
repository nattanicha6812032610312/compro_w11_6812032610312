#include <stdio.h>   

void inputAndShow() {
    int math, physics, chemistry;   

    
    printf("Enter Math: ");        
    scanf("%d", &math);           

    printf("Enter Physics: ");     
    scanf("%d", &physics);         

    printf("Enter Chemistry: ");   
    scanf("%d", &chemistry);       

    
    printf("Scores: Math = %d, Physics = %d, Chemistry = %d\n", 
            math, physics, chemistry);
}

int main() {
    inputAndShow();   

    return 0;         
}
/*โปรแกรมนี้ให้ผู้ใช้กรอกคะแนนคณิตศาสตร์ ฟิสิกส์ และเคมี จากนั้นนำค่าที่รับมาเก็บไว้ในตัวแปร แล้วแสดงผลคะแนนทั้งหมดออกมาบนหน้าจอ*/