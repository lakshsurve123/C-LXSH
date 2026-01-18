// MODERN PERIODIC TABLE USING C

#include <stdio.h>

int main() {
    int a, b, c, exitChoice;

    while (1) {
        printf("\nWELCOME TO THE MODERN PERIODIC TABLE\n\n");
        printf("> Enter 1 to know about an element\n\n");
        printf("> Enter 2 to close the periodic table\n\n");
        printf("Enter your choice: ");
        scanf("%d", &a);

        if (a == 1) {
            printf("\n> Press 3 to search the element by its atomic number\n\n");
            printf("Enter your choice: ");
            scanf("%d", &b);

            if (b == 3) {
                printf("\nEnter the atomic number (1–25): ");
                scanf("%d", &c);

                printf("\n----------------------------------\n");
                switch (c) {

                    case 1:
                        printf("Element: Hydrogen\n");
                        printf("Symbol: H\n");
                        printf("Atomic Number: 1\n");
                        printf("Atomic Mass: 1.008 u\n");
                        printf("Group: 1\n");
                        printf("Period: 1\n");
                        printf("Category: Non-Metal\n");
                        break;

                    case 2:
                        printf("Element: Helium\n");
                        printf("Symbol: He\n");
                        printf("Atomic Number: 2\n");
                        printf("Atomic Mass: 4.0026 u\n");
                        printf("Group: 18\n");
                        printf("Period: 1\n");
                        printf("Category: Noble Gas\n");
                        break;

                    case 3:
                        printf("Element: Lithium\n");
                        printf("Symbol: Li\n");
                        printf("Atomic Number: 3\n");
                        printf("Atomic Mass: 6.94 u\n");
                        printf("Group: 1\n");
                        printf("Period: 2\n");
                        printf("Category: Alkali Metal\n");
                        break;

                    case 4:
                        printf("Element: Beryllium\n");
                        printf("Symbol: Be\n");
                        printf("Atomic Number: 4\n");
                        printf("Atomic Mass: 9.0122 u\n");
                        printf("Group: 2\n");
                        printf("Period: 2\n");
                        printf("Category: Alkaline Earth Metal\n");
                        break;

                    case 5:
                        printf("Element: Boron\n");
                        printf("Symbol: B\n");
                        printf("Atomic Number: 5\n");
                        printf("Atomic Mass: 10.81 u\n");
                        printf("Group: 13\n");
                        printf("Period: 2\n");
                        printf("Category: Metalloid\n");
                        break;

                    case 6:
                        printf("Element: Carbon\n");
                        printf("Symbol: C\n");
                        printf("Atomic Number: 6\n");
                        printf("Atomic Mass: 12.011 u\n");
                        printf("Group: 14\n");
                        printf("Period: 2\n");
                        printf("Category: Non-Metal\n");
                        break;

                    case 7:
                        printf("Element: Nitrogen\n");
                        printf("Symbol: N\n");
                        printf("Atomic Number: 7\n");
                        printf("Atomic Mass: 14.007 u\n");
                        printf("Group: 15\n");
                        printf("Period: 2\n");
                        printf("Category: Non-Metal\n");
                        break;

                    case 8:
                        printf("Element: Oxygen\n");
                        printf("Symbol: O\n");
                        printf("Atomic Number: 8\n");
                        printf("Atomic Mass: 15.999 u\n");
                        printf("Group: 16\n");
                        printf("Period: 2\n");
                        printf("Category: Non-Metal\n");
                        break;

                    case 9:
                        printf("Element: Fluorine\n");
                        printf("Symbol: F\n");
                        printf("Atomic Number: 9\n");
                        printf("Atomic Mass: 18.998 u\n");
                        printf("Group: 17\n");
                        printf("Period: 2\n");
                        printf("Category: Halogen\n");
                        break;

                    case 10:
                        printf("Element: Neon\n");
                        printf("Symbol: Ne\n");
                        printf("Atomic Number: 10\n");
                        printf("Atomic Mass: 20.180 u\n");
                        printf("Group: 18\n");
                        printf("Period: 2\n");
                        printf("Category: Noble Gas\n");
                        break;

                    case 11:
                        printf("Element: Sodium\n");
                        printf("Symbol: Na\n");
                        printf("Atomic Number: 11\n");
                        printf("Atomic Mass: 22.990 u\n");
                        printf("Group: 1\n");
                        printf("Period: 3\n");
                        printf("Category: Alkali Metal\n");
                        break;

                    case 12:
                        printf("Element: Magnesium\n");
                        printf("Symbol: Mg\n");
                        printf("Atomic Number: 12\n");
                        printf("Atomic Mass: 24.305 u\n");
                        printf("Group: 2\n");
                        printf("Period: 3\n");
                        printf("Category: Alkaline Earth Metal\n");
                        break;

                    case 13:
                        printf("Element: Aluminium\n");
                        printf("Symbol: Al\n");
                        printf("Atomic Number: 13\n");
                        printf("Atomic Mass: 26.982 u\n");
                        printf("Group: 13\n");
                        printf("Period: 3\n");
                        printf("Category: Metal\n");
                        break;

                    case 14:
                        printf("Element: Silicon\n");
                        printf("Symbol: Si\n");
                        printf("Atomic Number: 14\n");
                        printf("Atomic Mass: 28.085 u\n");
                        printf("Group: 14\n");
                        printf("Period: 3\n");
                        printf("Category: Metalloid\n");
                        break;

                    case 15:
                        printf("Element: Phosphorus\n");
                        printf("Symbol: P\n");
                        printf("Atomic Number: 15\n");
                        printf("Atomic Mass: 30.974 u\n");
                        printf("Group: 15\n");
                        printf("Period: 3\n");
                        printf("Category: Non-Metal\n");
                        break;

                    case 16:
                        printf("Element: Sulfur\n");
                        printf("Symbol: S\n");
                        printf("Atomic Number: 16\n");
                        printf("Atomic Mass: 32.06 u\n");
                        printf("Group: 16\n");
                        printf("Period: 3\n");
                        printf("Category: Non-Metal\n");
                        break;

                    case 17:
                        printf("Element: Chlorine\n");
                        printf("Symbol: Cl\n");
                        printf("Atomic Number: 17\n");
                        printf("Atomic Mass: 35.45 u\n");
                        printf("Group: 17\n");
                        printf("Period: 3\n");
                        printf("Category: Halogen\n");
                        break;

                    case 18:
                        printf("Element: Argon\n");
                        printf("Symbol: Ar\n");
                        printf("Atomic Number: 18\n");
                        printf("Atomic Mass: 39.948 u\n");
                        printf("Group: 18\n");
                        printf("Period: 3\n");
                        printf("Category: Noble Gas\n");
                        break;

                    case 19:
                        printf("Element: Potassium\n");
                        printf("Symbol: K\n");
                        printf("Atomic Number: 19\n");
                        printf("Atomic Mass: 39.098 u\n");
                        printf("Group: 1\n");
                        printf("Period: 4\n");
                        printf("Category: Alkali Metal\n");
                        break;

                    case 20:
                        printf("Element: Calcium\n");
                        printf("Symbol: Ca\n");
                        printf("Atomic Number: 20\n");
                        printf("Atomic Mass: 40.078 u\n");
                        printf("Group: 2\n");
                        printf("Period: 4\n");
                        printf("Category: Alkaline Earth Metal\n");
                        break;

                    case 21:
                        printf("Element: Scandium\n");
                        printf("Symbol: Sc\n");
                        printf("Atomic Number: 21\n");
                        printf("Atomic Mass: 44.956 u\n");
                        printf("Group: 3\n");
                        printf("Period: 4\n");
                        printf("Category: Transition Metal\n");
                        break;

                    case 22:
                        printf("Element: Titanium\n");
                        printf("Symbol: Ti\n");
                        printf("Atomic Number: 22\n");
                        printf("Atomic Mass: 47.867 u\n");
                        printf("Group: 4\n");
                        printf("Period: 4\n");
                        printf("Category: Transition Metal\n");
                        break;

                    case 23:
                        printf("Element: Vanadium\n");
                        printf("Symbol: V\n");
                        printf("Atomic Number: 23\n");
                        printf("Atomic Mass: 50.942 u\n");
                        printf("Group: 5\n");
                        printf("Period: 4\n");
                        printf("Category: Transition Metal\n");
                        break;

                    case 24:
                        printf("Element: Chromium\n");
                        printf("Symbol: Cr\n");
                        printf("Atomic Number: 24\n");
                        printf("Atomic Mass: 51.996 u\n");
                        printf("Group: 6\n");
                        printf("Period: 4\n");
                        printf("Category: Transition Metal\n");
                        break;

                    case 25:
                        printf("Element: Manganese\n");
                        printf("Symbol: Mn\n");
                        printf("Atomic Number: 25\n");
                        printf("Atomic Mass: 54.938 u\n");
                        printf("Group: 7\n");
                        printf("Period: 4\n");
                        printf("Category: Transition Metal\n");
                        break;

                    default:
                        printf("Element not found in this version.\n");
                }
                printf("----------------------------------\n");
            }
        }

        else if (a == 2) {
            printf("\nDo you really want to exit?\n");
            printf("Press 4 for Yes\n");
            printf("Press 5 for No\n");
            printf("Enter your choice: ");
            scanf("%d", &exitChoice);

            if (exitChoice == 4) {
                printf("\nExiting the Modern Periodic Table. Goodbye!\n");
                break;
            }
        }

        else {
            printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}
