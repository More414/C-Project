#include <stdio.h>
#include <stdlib.h>

int menu(int year);

int main() {
    int year, month, day;

start:
    printf("Enter Year (2000-2024): ");
    scanf("%d", &year);
    if (year < 2000 || year > 2024) {
        printf("Invalid year! Please enter again.\n");
        goto start;
    }

skip:
    printf("Enter Your Month No. (1-12): ");
    scanf("%d", &month);

    if (month < 1 || month > 12) {
        printf("Invalid month! Please enter again.\n");
        goto skip;
    }

    int maxDays;
    if (month == 2) {
        // Leap year check
        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
            maxDays = 29;
        else
            maxDays = 28;
    } else if (month == 4 || month == 6 || month == 9 || month == 11) {
        maxDays = 30;
    } else {
        maxDays = 31;
    }

back:
    printf("Enter Day (1-%d): ", maxDays);
    scanf("%d", &day);
    if (day < 1 || day > maxDays) {
        printf("Invalid day! Please enter again.\n");
        goto back;
    }

    printf("\nDate of Birth: %02d-%02d-%d\n", month, day, year);
    menu(year);

    printf("\n");

    // Zodiac and birthstone
    switch (month) {
        case 1:
            printf("You are born in JANUARY.\nYour Birthstone: GARNET.\n");
            printf(day <= 19 ? "You are a CAPRICORN.\n" : "You are an AQUARIUS.\n");
            break;
        case 2:
            printf("You are born in FEBRUARY.\nYour Birthstone: AMETHYST.\n");
            printf(day <= 18 ? "You are an AQUARIUS.\n" : "You are a PISCES.\n");
            break;
        case 3:
            printf("You are born in MARCH.\nYour Birthstone: AQUAMARINE or BLOODSTONE.\n");
            printf(day <= 20 ? "You are a PISCES.\n" : "You are an ARIES.\n");
            break;
        case 4:
            printf("You are born in APRIL.\nYour Birthstone: DIAMOND.\n");
            printf(day <= 19 ? "You are an ARIES.\n" : "You are a TAURUS.\n");
            break;
        case 5:
            printf("You are born in MAY.\nYour Birthstone: EMERALD.\n");
            printf(day <= 20 ? "You are a TAURUS.\n" : "You are a GEMINI.\n");
            break;
        case 6:
            printf("You are born in JUNE.\nYour Birthstone: PEARL, ALEXANDRITE or MOONSTONE.\n");
            printf(day <= 20 ? "You are a GEMINI.\n" : "You are a CANCER.\n");
            break;
        case 7:
            printf("You are born in JULY.\nYour Birthstone: RUBY.\n");
            printf(day <= 22 ? "You are a CANCER.\n" : "You are a LEO.\n");
            break;
        case 8:
            printf("You are born in AUGUST.\nYour Birthstone: PERIDOT or SARDONYX.\n");
            printf(day <= 22 ? "You are a LEO.\n" : "You are a VIRGO.\n");
            break;
        case 9:
            printf("You are born in SEPTEMBER.\nYour Birthstone: SAPPHIRE.\n");
            printf(day <= 22 ? "You are a VIRGO.\n" : "You are a LIBRA.\n");
            break;
        case 10:
            printf("You are born in OCTOBER.\nYour Birthstone: OPAL or TOURMALINE.\n");
            printf(day <= 22 ? "You are a LIBRA.\n" : "You are a SCORPIO.\n");
            break;
        case 11:
            printf("You are born in NOVEMBER.\nYour Birthstone: TOPAZ.\n");
            printf(day <= 21 ? "You are a SCORPIO.\n" : "You are a SAGITTARIUS.\n");
            break;
        case 12:
            printf("You are born in DECEMBER.\nYour Birthstone: TURQUOISE or ZIRCON.\n");
            printf(day <= 21 ? "You are a SAGITTARIUS.\n" : "You are a CAPRICORN.\n");
            break;
    }

    return 0;
}

int menu(int year) {
    switch (year % 12) {
        case 0:  printf("You are born in the Year of the MONKEY.\n"); break;
        case 1:  printf("You are born in the Year of the ROOSTER.\n"); break;
        case 2:  printf("You are born in the Year of the DOG.\n"); break;
        case 3:  printf("You are born in the Year of the BOAR.\n"); break;
        case 4:  printf("You are born in the Year of the RAT.\n"); break;
        case 5:  printf("You are born in the Year of the OX.\n"); break;
        case 6:  printf("You are born in the Year of the TIGER.\n"); break;
        case 7:  printf("You are born in the Year of the RABBIT.\n"); break;
        case 8:  printf("You are born in the Year of the DRAGON.\n"); break;
        case 9:  printf("You are born in the Year of the SNAKE.\n"); break;
        case 10: printf("You are born in the Year of the HORSE.\n"); break;
        case 11: printf("You are born in the Year of the RAM.\n"); break;
    }
    return 0;
}
