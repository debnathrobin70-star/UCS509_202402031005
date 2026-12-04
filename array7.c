#include <stdio.h>
#include <stdlib.h>

void displayCountsAndIndices(int rows, int cols, int arr[rows][cols]) {
    int visited[rows][cols];
struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            visited[i][j] = 0;
        }
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (!newNode) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

    printf("%-10s %-10s %-30s\n", "Number", "Count", "Index (Row,Col)");
    printf("--------------------------------------------------\n");

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (visited[i][j] == 1) {
                continue;
            }

            int count = 1;
            int idx_r[rows * cols];
            int idx_c[rows * cols];
            int idx_count = 0;

            idx_r[idx_count] = i;
            idx_c[idx_count] = j;
            idx_count++;
            visited[i][j] = 1;

            for (int r = i; r < rows; r++) {
                int start_c = (r == i) ? j + 1 : 0;
                for (int c = start_c; c < cols; c++) {
                    if (arr[i][j] == arr[r][c]) {
                        count++;
                        idx_r[idx_count] = r;
                        idx_c[idx_count] = c;
                        idx_count++;
                        visited[r][c] = 1;
                    }
                }
            }

            printf("%-10d %-10d ", arr[i][j], count);

            for (int k = 0; k < idx_count; k++) {
                printf("(%d,%d)", idx_r[k], idx_c[k]);
                if (k < idx_count - 1) {
                    printf(", ");
                }
            }
            printf("\n");
        }
void insertAtBeginning(struct Node** head, int data) {
    struct Node* newNode = createNode(data);

    if (*head == NULL) {
        newNode->next = newNode;
        newNode->prev = newNode;
        *head = newNode;
        return;
    }

    struct Node* last = (*head)->prev;

    newNode->next = *head;
    newNode->prev = last;
    last->next = newNode;
    (*head)->prev = newNode;
    *head = newNode;
}

int main() {
    int rows = 3;
    int cols = 4;
void insertAtEnd(struct Node** head, int data) {
    struct Node* newNode = createNode(data);

    if (*head == NULL) {
        newNode->next = newNode;
        newNode->prev = newNode;
        *head = newNode;
        return;
    }

    struct Node* last = (*head)->prev;

    newNode->next = *head;
    newNode->prev = last;
    last->next = newNode;
    (*head)->prev = newNode;
}

void insertAtPosition(struct Node** head, int data, int position) {
    if (position <= 1) {
        insertAtBeginning(head, data);
        return;
    }

    if (*head == NULL) {
        printf("List is empty. Inserting at the beginning instead.\n");
        insertAtBeginning(head, data);
        return;
    }

    struct Node* temp = *head;

    int arr[3][4] = {
        {4, 2, 5, 4},
        {2, 4, 1, 8},
        {5, 9, 2, 4}
    };

    printf("Original 2D Array:\n");
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            printf("%d ", arr[i][j]);
    for (int i = 1; i < position - 1; i++) {
        temp = temp->next;
        
        if (temp == *head) {
            printf("Position %d out of bounds. Inserting at the end instead.\n", position);
            insertAtEnd(head, data);
            return;
        }
        printf("\n");
    }
    printf("\n");

    displayCountsAndIndices(rows, cols, arr);
    struct Node* newNode = createNode(data);
    struct Node* nextNode = temp->next;

    newNode->next = nextNode;
    newNode->prev = temp;
    temp->next = newNode;
    nextNode->prev = newNode;
}

void displayList(struct Node* head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct Node* temp = head;
    printf("Forward: ");
    do {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("(back to %d)\n", head->data);
}

int main() {
    struct Node* head = NULL;

    printf("--- Inserting at Beginning ---\n");
    insertAtBeginning(&head, 20);
    insertAtBeginning(&head, 10);
    displayList(head);

    printf("\n--- Inserting at End ---\n");
    insertAtEnd(&head, 40);
    insertAtEnd(&head, 50);
    displayList(head);

    printf("\n--- Inserting in Middle (Position 3) ---\n");
    insertAtPosition(&head, 30, 3);
    displayList(head);

    printf("\n--- Inserting at Position 1 ---\n");
    insertAtPosition(&head, 5, 1);
    displayList(head);

    printf("\n--- Inserting at Out of Bounds Position (100) ---\n");
    insertAtPosition(&head, 60, 100);
    displayList(head);

    return 0;
}