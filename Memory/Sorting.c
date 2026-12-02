//Program that sorts a series of words entered by the user: 
/* Rules: 
	- Stop reading when user enters an empty word
	-Store each word in a dynamically allocated string using an array of pointer to keep track of the strings
	- After reading the words sort the array
	- Use a loop to print the wod in sorted order 
*/

#include <stdio.h>
#define MAX 20

int read_line(char str[], int n){
	int ch, i = 0;
	while ((ch = getchar() != '\n'){
		if (i <n){
		str[i++] = ch;	
		}
	str[i] = '\0';
	return i;
	}
}


