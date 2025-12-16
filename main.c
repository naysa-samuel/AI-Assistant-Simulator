#include <stdio.h>

int main(void) {

    const int MAX_NEW_QUERIES = 100;
    const int NEW_QUERIES_MIN = 1;
    const float CPU_WARNING = 30.0f;
    const float CPU_CRITICAL = 50.0f;
    const int MEMORY_WARNING = 50;
    const int MEMORY_CRITICAL = 75;

    /* Task 1: Assistant Profile & User Greeting
       Use scanf to read a single-word name as required by the assignment. */
    char name[50];
    printf("Enter your name: ");
    if (scanf("%49s", name) != 1) { /* fallback if scanf fails */
        name[0] = '\0';
    }

    printf("Hello %s, I am Gryphon.AI, your AI assistant.\n\n", name);

    /* Task 2: Declare & Initialize Internal State Variables */
    int queries_processed = 0;
    float cpu_usage = 10.5f;
    int memory_load = 20;
   /* Task 3: Workload Simulation - input validation loop using scanf */
    int new_queries;
    int scanf_result;

    while (1) {
        printf("Enter number of new queries: ");
        scanf_result = scanf("%d", &new_queries);

        if (scanf_result != 1) {
            /* non-integer input: clear the input buffer and prompt again */
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) { }
            printf("Invalid! Enter a valid integer.\n\n");
            continue;
        }

        /* range check (>0 and <= MAX_NEW_QUERIES) */
        if (new_queries < NEW_QUERIES_MIN || new_queries > MAX_NEW_QUERIES) {
            /* consume remainder of line if any, then re-prompt */
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) { }
            printf("Invalid! Enter a valid integer.\n\n");
            continue;
        }
  }

        /* valid input */
        break;
    }

    /* Update internal state using arithmetic operators (and shorthand) */
    queries_processed += new_queries;
    cpu_usage *= 1.2f;
    memory_load /= 2;

    /* Print status update with exact formatting */
    printf("\n-- Gryphon.AI Status Update --\n");
    printf("Total Queries Processed: %d\n", queries_processed);
    printf("CPU Usage: %.2f\n", cpu_usage);
    printf("Memory Load: %d\n", memory_load);

    if (queries_processed % 10 == 0) {
        printf("System check recommended.\n\n");
    } else {
        printf("System check not recommended.\n\n");
    }

    /* Task 4: Status Analysis */
    if (cpu_usage > CPU_CRITICAL || memory_load > MEMORY_CRITICAL) {
        printf("STATUS: CRITICAL.\n\n");
    } else if (cpu_usage > CPU_WARNING || memory_load > MEMORY_WARNING) {
        printf("STATUS: WARNING.\n\n");
    } else {
        printf("STATUS: NOMINAL.\n\n");
    }
   /* Task 5: User Command - use scanf for single character command as required */
    char command;
    printf("Enter a command (s)tatus, (h)elp, (q)uit: ");
    if (scanf(" %c", &command) != 1) {
        /* handle EOF or failure: treat as quit */
        return 0;
    }

    switch (command) {
        case 's':
            printf("Displaying full system status...\n");
            break;
        case 'h':
            printf("Help docs are available online.\n");
            break;
        case 'q':
            printf("Shutting down. Goodbye.\n");
            break;
        default:
            printf("Error: Unrecognized command.\n");
            break;
    }

    return 0;
}
