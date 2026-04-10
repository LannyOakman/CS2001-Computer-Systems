/***************************************************************************
 * Lab2, Version 1.1
 * Copyright 2011. All rights reserved.
 ***************************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include "support.h"
#include "phases.h"

FILE *infile;

int main(int argc, char *argv[])
{
    char *input;

    /* When run with no arguments, the program reads its input lines 
     * from standard input. */
    if (argc == 1) {  
	infile = stdin;
    } 

    /* When run with one argument <file>, the program reads from <file> 
     * until EOF, and then switches to standard input. Thus, as you 
     * unlock each phase, you can add its unlocking string to <file> and
     * avoid having to retype it. */
    else if (argc == 2) {
	if (!(infile = fopen(argv[1], "r"))) {
	    printf("%s: Error: Couldn't open %s\n", argv[0], argv[1]);
	    exit(8);
	}
    }

    /* You can't call the program with more than 1 command line argument. */
    else {
	printf("Usage: %s [<input_file>]\n", argv[0]);
	exit(8);
    }

    /* Do all sorts of secret stuff that makes the program harder to unlock. */
    initialize_program();

    printf("I am a locked program. You have 6 phases to unlock in order to unlock me entirely!\n");

    /* Hmm...  Six phases must be more secure than one phase! */
    input = read_line();             /* Get input                   */
    phase_1(input);                  /* Run the phase               */
    phase_unlocked();                 /* Drat!  They figured it out!
				      * Let me know how they did it. */
    printf("Phase 1 unlocked. How about the next one?\n");

    /* The second phase is harder.  No one will ever figure out
     * how to unlock this... */
    input = read_line();
    phase_2(input);
    phase_unlocked();
    printf("That's number 2.  Keep going!\n");

    /* I guess this is too easy so far.  Some more complex code will
     * confuse people. */
    input = read_line();
    phase_3(input);
    phase_unlocked();
    printf("Halfway there!\n");

    /* Oh yeah?  Well, how good is your math?  Try on this saucy problem! */
    input = read_line();
    phase_4(input);
    phase_unlocked();
    printf("So you got that one.  Try this one.\n");
    
    /* Round and 'round in memory we go, where we stop, the program crashes! */
    input = read_line();
    phase_5(input);
    phase_unlocked();
    printf("Good work!  On to the next...\n");

    /* This phase will never be used, since no one will get past the
     * earlier ones.  But just in case, make this one extra hard. */
    input = read_line();
    phase_6(input);
    phase_unlocked();

    /* Wow, they got it!  But isn't something... missing?  Perhaps
     * something they overlooked?  */
    
    return 0;
}