#include <iostream>
using namespace std;

class node {
public:
    int data;
    node* next;
    node(int val) : data(val), next(nullptr) {}
};
class linkedlist {
public:
    node* head;
    linkedlist() : head(nullptr) {}
    void append(int data) {
        node* newnode = new node(data);
        if (!head) {
            head = newnode;
            return;
        }
        node* curr = head;
        while (curr->next)
            curr = curr->next;
        curr->next = newnode;
    }
    void sort() {
        head = mergesort(head);
    }
    node* mergesort(node* head) {
        if (!head || !head->next)
            return head;
        node* mid = getmid(head);
        node* lft = head;
        node* rht = mid->next;
        mid->next = nullptr;
        lft = mergesort(lft);
        rht = mergesort(rht);
        return merge(lft, rht);
    }
    node* getmid(node* head) {
        node* slow = head;
        node* fast = head->next;
        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }
    node* merge(node* lft, node* rht) {
        node dummy(0);
        node* curr = &dummy;
        while (lft && rht) {
            if (lft->data < rht->data) {
                curr->next = lft;
                lft = lft->next;
            } else {
                curr->next = rht;
                rht = rht->next;
            }
            curr = curr->next;
        }
        curr->next = lft ? lft : rht;
        return dummy.next;
    }
    int getlen() {
        int cnt = 0;
        node* curr = head;
        while (curr) {
            cnt++;
            curr = curr->next;
        }
        return cnt;
    }
    node* getnode(int idx) {
        int cnt = 0;
        node* curr = head;
        while (curr && cnt < idx) {
            curr = curr->next;
            cnt++;
        }
        return curr;
    }
};

int main() {
    int arr[] = {70, 25, 30, 15, 80, 5, 20, 1, 7, 2, 18, 13, 10, 14};
    int n = sizeof(arr) / sizeof(arr[0]);
    linkedlist ll;
    for (int i = 0; i < n; i++) {
        ll.append(arr[i]);
    }
    ll.sort();
    int tgt;
    cout << "Enter num: ";
    cin >> tgt;
    int low = 0, high = ll.getlen() - 1, ans = -1;
    while (low <= high) {
        int mid = (low + high) / 2;
        node* midnode = ll.getnode(mid);
        if (midnode->data == tgt) {
            ans = mid;
            break;
        }
        else if (midnode->data < tgt)
            low = mid + 1;
        else
            high = mid - 1;
    }
    if (ans != -1) cout << "Found at " << ans << endl;
    else cout << "Not found" << endl;
    return 0;
}
