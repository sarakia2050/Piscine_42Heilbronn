/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkia <fkia@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 00:23:53 by fkia              #+#    #+#             */
/*   Updated: 2025/08/10 00:24:00 by fkia             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

#define SIZE 4

// تابع برای بررسی اعتبار قرار دادن یک عدد در موقعیت مشخص
int is_valid(int grid[SIZE][SIZE], int row, int col, int num) {
// بررسی سطر و ستون
for (int i = 0; i < SIZE; i++) {
if (grid[row][i] == num || grid[i][col] == num)
return 0;
}
return 1;
}

// تابع بازگشتی برای حل پازل
int solve(int grid[SIZE][SIZE], int row, int col, int clues[SIZE][SIZE]) {
if (row == SIZE) {
// چاپ راه‌حل
for (int i = 0; i < SIZE; i++) {
for (int j = 0; j < SIZE; j++) {
char c = grid[i][j] + '0';
write(1, &c, 1);
if (j < SIZE - 1)
write(1, " ", 1);
}
write(1, "\n", 1);
}
return 1;
}

if (col == SIZE) {
return solve(grid, row + 1, 0, clues);
}

for (int num = 1; num <= SIZE; num++) {
if (is_valid(grid, row, col, num)) {
grid[row][col] = num;
if (solve(grid, row, col + 1, clues))
return 1;
grid[row][col] = 0;
}
}

return 0;
}

// تابع اصلی
int main(void) {
int clues[SIZE][SIZE];
int grid[SIZE][SIZE] = {0};

// دریافت ورودی از کاربر
write(1, "Enter the clues:\n", 17);
for (int i = 0; i < SIZE; i++) {
for (int j = 0; j < SIZE; j++) {
char c;
read(0, &c, 1);
if (c >= '1' && c <= '4') {
clues[i][j] = c - '0';
} else {
write(1, "Error\n", 6);
return 0;
}
}
}

// حل پازل
if (!solve(grid, 0, 0, clues)) {
write(1, "Error\n", 6);
}

return 0;
}