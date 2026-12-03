Check if a name is on a guest list. In this example, we check if "Jenny" is on the list.

The program compares the name with each string in the array, using strcmp().

It returns 0 when two strings are equal:

Example
char guests[4][20] = {"Liam", "Anja", "Jenny", "Olivia"};
char name[] = "Jenny";
int found = 0;
int i;

for (i = 0; i < 4; i++) {
  if (strcmp(guests[i], name) == 0) {
    found = 1;
    break;
  }
}

if (found) {//if they have given only found means found==1 thaa meaning
  printf("%s is on the guest list\n", name);
} else {
  printf("%s is not on the guest list\n", name);
}
