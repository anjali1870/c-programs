#include <stdio.h>

// Structure to represent a process
struct Process {
    int pid;        // Process ID
    int arrival_time; // Arrival time
    int burst_time;   // Burst time
    int completion_time;
    int turnaround_time;
    int waiting_time;
};

// Function to calculate FCFS scheduling
void calculateFCFS(struct Process p[], int n) {
    int current_time = 0;
    float total_waiting_time = 0;
    float total_turnaround_time = 0;

    // Sort processes by arrival time (if not already sorted)
    // For simplicity, this example assumes processes are already sorted by arrival time.

    for (int i = 0; i < n; i++) {
        // If a process arrives after the current_time, CPU is idle until its arrival
        if (p[i].arrival_time > current_time) {
            current_time = p[i].arrival_time;
        }

        p[i].completion_time = current_time + p[i].burst_time;
        p[i].turnaround_time = p[i].completion_time - p[i].arrival_time;
        p[i].waiting_time = p[i].turnaround_time - p[i].burst_time;

        total_waiting_time += p[i].waiting_time;
        total_turnaround_time += p[i].turnaround_time;

        current_time = p[i].completion_time;
    }

    // Display results
    printf("Process\tArrival\tBurst\tCompletion\tTurnaround\tWaiting\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t%d\t%d\t%d\t\t%d\t\t%d\n", p[i].pid, p[i].arrival_time, p[i].burst_time,
               p[i].completion_time, p[i].turnaround_time, p[i].waiting_time);
    }

    printf("\nAverage Waiting Time: %.2f\n", total_waiting_time / n);
    printf("Average Turnaround Time: %.2f\n", total_turnaround_time / n);
}

int main() {
    int n;
    printf("Enter the number of processes: ");
    scanf("%d", &n);

    struct Process processes[n];

    printf("Enter Arrival Time and Burst Time for each process:\n");
    for (int i = 0; i < n; i++) {
        processes[i].pid = i + 1;
        printf("Process %d Arrival Time: ", i + 1);
        scanf("%d", &processes[i].arrival_time);
        printf("Process %d Burst Time: ", i + 1);
        scanf("%d", &processes[i].burst_time);
    }

    calculateFCFS(processes, n);

    return 0;
}








