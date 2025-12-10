#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

#define NUMBERS 5
#define STARS 2

void generate_unique_randoms(int array[], int size, int max);
bool is_in_array(int array[], int size, int value);
void get_user_input(int array[], int size, int max, const char* prompt);
int count_matches(int user[], int draw[], int size);

int main() {
    int user_numbers[NUMBERS];
    int user_stars[STARS];
    int draw_numbers[NUMBERS];
    int draw_stars[STARS];
    char play_again;

    srand(time(NULL)); // Seed RNG

    do {
        printf("🎰 Welcome to EuroMillions Simulation Game 🎰\n\n");

        get_user_input(user_numbers, NUMBERS, 50, "Enter your 5 numbers (1-50): ");
        get_user_input(user_stars, STARS, 12, "Enter your 2 lucky stars (1-12): ");

        generate_unique_randoms(draw_numbers, NUMBERS, 50);
        generate_unique_randoms(draw_stars, STARS, 12);

        printf("\n🎱 EuroMillions Draw:\nNumbers: ");
        for (int i = 0; i < NUMBERS; i++) printf("%d ", draw_numbers[i]);
        printf("\nStars: ");
        for (int i = 0; i < STARS; i++) printf("%d ", draw_stars[i]);

        int matched_numbers = count_matches(user_numbers, draw_numbers, NUMBERS);
        int matched_stars = count_matches(user_stars, draw_stars, STARS);

        printf("\n\n✨ Result:\nYou matched %d number(s) and %d star(s)!\n", matched_numbers, matched_stars);

        // Simulate winnings (basic)
        if (matched_numbers == 5 && matched_stars == 2)
            printf("💰 JACKPOT! You're a millionaire!\n");
        else if (matched_numbers == 5 && matched_stars == 1)
            printf("💵 Almost jackpot! Big prize!\n");
        else if (matched_numbers == 5)
            printf("💵 Excellent! 5 numbers matched!\n");
        else if (matched_numbers == 4 && matched_stars == 2)
            printf("💵 Very good! 4 numbers and 2 stars!\n");
        else if (matched_numbers >= 3 || matched_stars >= 1)
            printf("👍 You won a small prize!\n");
        else
            printf("🙁 Sorry, better luck next time!\n");

        printf("\nDo you want to play again? (Y/N): ");
        scanf(" %c", &play_again);
        printf("\n----------------------------------\n");

    } while (play_again == 'Y' || play_again == 'y');

    printf("Thanks for playing EuroMillions Simulator! 🎉\n");
    return 0;
}

void generate_unique_randoms(int array[], int size, int max) {
    int count = 0;
    while (count < size) {
        int num = rand() % max + 1;
        if (!is_in_array(array, count, num)) {
            array[count++] = num;
        }
    }
}

bool is_in_array(int array[], int size, int value) {
    for (int i = 0; i < size; i++)
        if (array[i] == value) return true;
    return false;
}

void get_user_input(int array[], int size, int max, const char* prompt) {
    int input;
    printf("%s\n", prompt);
    for (int i = 0; i < size; i++) {
        while (1) {
            printf("Number %d: ", i + 1);
            if (scanf("%d", &input) != 1 || input < 1 || input > max || is_in_array(array, i, input)) {
                printf("Invalid or duplicate. Try again.\n");
                while (getchar() != '\n'); // clear buffer
            } else {
                array[i] = input;
                break;
            }
        }
    }
}

int count_matches(int user[], int draw[], int size) {
    int count = 0;
    for (int i = 0; i < size; i++)
        if (is_in_array(draw, size, user[i])) count++;
    return count;
}
