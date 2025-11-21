#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_JOBS 100
#define MAX_CANDIDATES 100

typedef struct
{
    int id;
    char title[50];
    char description[100];
} Job;

typedef struct
{
    int id;
    char name[50];
    char email[50];
    int jobID; // The job ID the candidate is applying for
} Candidate;

Job jobs[MAX_JOBS];
Candidate candidates[MAX_CANDIDATES];
int jobCount = 0, candidateCount = 0;

// Function prototypes
void addJob();
void listJobs();
void addCandidate();
void listCandidates();

int main()
{
    int choice;
    while (1)
    {
        printf("\n=== Recruitment Management System ===\n");
        printf("1. Add Job\n2. List Jobs\n3. Add Candidate\n4. List Candidates\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            addJob();
            break;
        case 2:
            listJobs();
            break;
        case 3:
            addCandidate();
            break;
        case 4:
            listCandidates();
            break;
        case 5:
            exit(0);
        default:
            printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}

void addJob()
{
    if (jobCount < MAX_JOBS)
    {
        jobs[jobCount].id = jobCount + 1;
        printf("Enter job title: ");
        scanf(" %[^\n]", jobs[jobCount].title);
        printf("Enter job description: ");
        scanf(" %[^\n]", jobs[jobCount].description);
        printf("Job added with ID: %d\n", jobs[jobCount].id);
        jobCount++;
    }
    else
    {
        printf("Job limit reached!\n");
    }
}

void listJobs()
{
    printf("\nList of Jobs:\n");
    for (int i = 0; i < jobCount; ++i)
    {
        printf("ID: %d, Title: %s, Description: %s\n", jobs[i].id, jobs[i].title, jobs[i].description);
    }
    if (jobCount == 0)
        printf("No jobs added yet.\n");
}

void addCandidate()
{
    if (candidateCount < MAX_CANDIDATES)
    {
        candidates[candidateCount].id = candidateCount + 1;
        printf("Enter candidate name: ");
        scanf(" %[^\n]", candidates[candidateCount].name);
        printf("Enter candidate email: ");
        scanf(" %[^\n]", candidates[candidateCount].email);
        printf("Enter applied job ID: ");
        scanf("%d", &candidates[candidateCount].jobID);
        printf("Candidate added with ID: %d\n", candidates[candidateCount].id);
        candidateCount++;
    }
    else
    {
        printf("Candidate limit reached!\n");
    }
}

void listCandidates()
{
    printf("\nList of Candidates:\n");
    for (int i = 0; i < candidateCount; ++i)
    {
        printf("ID: %d, Name: %s, Email: %s, Applied Job ID: %d\n",
               candidates[i].id, candidates[i].name, candidates[i].email, candidates[i].jobID);
    }
    if (candidateCount == 0)
        printf("No candidates added yet.\n");
}