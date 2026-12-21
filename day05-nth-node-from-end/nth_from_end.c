

struct Node* nth_from_end(struct Node *head, int n)
{
    struct Node * temp1 = head;
    struct Node * temp = head;

    for(int i = 1; i < n && temp != NULL; i++)
    {
        temp = temp->next;
    }
    if(temp == NULL)
        return NULL;

    struct Node * temp2 = temp;

    while(temp2->next != NULL)
    {
        temp1 = temp1->next;
        temp2 = temp2->next;
    }

    return temp1;

}
