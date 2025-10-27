#include <stdio.h>

int main() {
    // int age;
    // float price;
    // const float BUS_TICKET = 10000;
    // printf("Enter your age:");
    // scanf("%d", &age);
    // if (age <= 6 || age >60 ) {
    //     price = 0;
    // }else if (age <= 18) {
    //     price = BUS_TICKET * 0.5;
    // }else if (age <= 60) {
    //     price = BUS_TICKET;
    // } printf("Gia ve la %.0f", price);

    // int numer;
    // printf("Enter a number: ");
    // scanf("%d", &numer);
    // switch (numer) {
    //     case 1:
    //         printf("So Khong");
    //         break;
    //     case 2:
    //         printf("So Hai");
    //         break;
    //     case 3:
    //         printf("So Ba");
    //         break;
    //     case 4:
    //         printf("So Bon");
    //         break;
    //     case 5:
    //         printf("So Nam");
    //         break;
    //     case 6:
    //         printf("So Sau");
    //         break;
    //     case 7:
    //         printf("So Bay");
    //         break;
    //     case 8:
    //         printf("So Tam");
    //         break;
    //     default:
    //         printf("So Chin");
    // }

    // //Bai1
    // int number;
    // printf("Enter a number: ");
    // scanf("%d", &number);
    // if (number<0) {
    //     printf("So nay la so am");
    // }else {
    //     printf("So nay la so duong");
    // }

    //Bai2
    // int number;
    // printf("Enter a number: ");
    // scanf("%d", &number);
    // if (number % 2 == 0) {
    //     printf("Day la so chan");
    // }else {
    //     printf("Day la so le");
    // }

    // //Bai 3
    // int number;
    // printf("Enter a number: ");
    // scanf("%d", &number);
    // if (number % 3 == 0 && number % 5 == 0) {
    //     printf("So chia cho ca 3 va 5 duoc");
    // }else if(number % 3 == 0){
    //     printf("So chia cho 3 duoc");
    // }else if(number % 5 == 0){
    //     printf("So chia cho 5 duoc");
    // }

    // //Bai4
    // int month;
    // printf("Please enter the month:");
    // scanf("%d", &month);
    // switch (month) {
    //     case 1:
    //     case 3:
    //     case 5:
    //     case 7:
    //     case 8:
    //     case 10:
    //     case 12:
    //         printf("Thang nay co 31 ngay");
    //         break;
    //     case 4:
    //     case 6:
    //     case 9:
    //     case 11:
    //         printf("Thang nay co 30 ngay");
    //         break;
    //     case 2:
    //         printf("Thang nay co 28 ngay");
    //         break;
    // }
//Bai6
    //
    // int oldElec;
    // int newElec;
    // printf("Nhap chi so cu cua bn:");
    // scanf("%d", &oldElec);
    // printf("Nhap chi so moi cua bn:");
    // scanf("%d", &oldElec);
    // int elec = newElec-oldElec;
    // if (elec >= 0 && elec < 50 ) {
    //     printf("Gia tieen cua ban la 10000");
    // }else if (elec < 100 ) {
    //     printf("Gia tieen cua ban la 15000");
    // }else if (elec < 150 ) {
    //     printf("Gia tieen cua ban la 20000");
    // }else if (elec < 200 ) {
    //     printf("Gia tieen cua ban la 25000");
    // }else {
    //     printf("Gia tieen cua ban la 30000");
    // }

    //Bai5
    // int num1;
    // int num2;
    // int num3;
    // printf("Nhap so thu nhat: ");
    // scanf("%d", &num1);
    // printf("Nhap so thu hai: ");
    // scanf("%d", &num2);
    // printf("Nhap so thu ba: ");
    // scanf("%d", &num3);
    // if (num1 < num3 && num3 < num2) {
    //     printf("So thu 3 nam trong khoang giua so 1 va so 2");
    // }else {
    //     printf("So thu 3 khong nam trong khoang giua so 1 va so 2");
    // }

    // //bai7
    // int year;
    // printf("Nhap nam: ");
    // scanf("%d", &year);
    // if (year % 4==0 && year % 100!=0) {
    //     printf("Day la nam nhuan");
    // }else {
    //     printf("Day khong phai nam nhuan");
    // }
    // //Bai 8
    // int edge1;
    // int edge2;
    // int edge3;
    // printf("Nhap canh thu nhat:");
    // scanf("%d", &edge1);
    // printf("Nhap canh thu hai:");
    // scanf("%d", &edge2);
    // printf("Nhap canh thu ba:");
    // scanf("%d", &edge3);
    //
    // if (edge1 > 0 && edge2 > 0 && edge3 > 0 &&
    //      edge1 + edge2 > edge3 && edge1 + edge3 > edge2 && edge2 + edge3 > edge1) {
    //     printf("La 3 canh tam giac\n");
    //      } else {
    //          printf("Khong phai 3 canh tam giac\n");
    //      }

    //bai9
    // int ngay, thang, nam;
    // int hopLe = 1;
    //
    // printf("Nhap ngay: ");
    // scanf("%d", &ngay);
    // printf("Nhap thang: ");
    // scanf("%d", &thang);
    // printf("Nhap nam: ");
    // scanf("%d", &nam);
    //
    //
    // if (thang < 1 || thang > 12) {
    //     hopLe = 0;
    // } else {
    //     int maxNgay;
    //
    //
    //     switch (thang) {
    //         case 1: case 3: case 5: case 7: case 8: case 10: case 12:
    //             maxNgay = 31;
    //             break;
    //         case 4: case 6: case 9: case 11:
    //             maxNgay = 30;
    //             break;
    //         case 2:
    //
    //             if ((nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0))
    //                 maxNgay = 29;
    //             else
    //                 maxNgay = 28;
    //             break;
    //     }
    //
    //
    //     if (ngay < 1 || ngay > maxNgay)
    //         hopLe = 0;
    // }
    //
    // if (hopLe==1)
    //     printf("Ngay thang nam hop le\n");
    // else
    //     printf("Ngay thang nam khong hop le\n");

    // //bai10
    // int a, b, c, temp;
    //
    // printf("Nhap a: ");
    // scanf("%d", &a);
    // printf("Nhap b: ");
    // scanf("%d", &b);
    // printf("Nhap c: ");
    // scanf("%d", &c);
    //
    //
    // if (a > b) {
    //     temp = a;
    //     a = b;
    //     b = temp;
    // }
    // if (a > c) {
    //     temp = a;
    //     a = c;
    //     c = temp;
    // }
    // if (b > c) {
    //     temp = b;
    //     b = c;
    //     c = temp;
    // }
    //
    // printf("Thu tu tang dan: %d %d %d\n", a, b, c);

    //Bai tong hop
    // int birth;
    // float avgScore;
    // printf("Enter your birth and your average score : ");
    // scanf("%d%f", &birth, &avgScore);
    // int age = 2025 - birth;
    // if (age > 18 && age < 125) {
    //     if (avgScore < 5.0) {
    //         printf("Hoc luc Yeu");
    //     }else if (avgScore < 6.4) {
    //         printf("Hoc luc Trung binh");
    //     }else if (avgScore < 7.9) {
    //         printf("Hoc luc Kha");
    //     }else if (avgScore >= 8) {
    //         printf("Hoc luc Gioi");
    //     }
    // }else {
    //     printf("Nam sinh khong hop le");
    // }



    return 0;
}