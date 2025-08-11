#include<iostream>
using namespace std;

void reciever_Side() {
    int n;
    int ar[7];
    cout<<"Enter a 7 digit codeword that is recieved: ";
    cin>>n;
    int x=n;
    int i=0;
    while(x!=0) {
        ar[i] = x%10;
        x=x/10;
        i++;
    }
    cout<<"The code entered is: ";
    for(int j=0; j<7; j++) {
        cout<<ar[j];
    }
    cout<<endl<<endl;
    int p1, p2, p4;
    p1 = ar[2] ^ ar[4] ^ ar[6];
    p2 = ar[2] ^ ar[5] ^ ar[6];
    p4 = ar[4] ^ ar[5] ^ ar[6];
    // cout<<" p1: "<<p1<<endl;
    // cout<<" p2: "<<p2<<endl;
    // cout<<" p4: "<<p4<<endl;
    if(p1== ar[0] and p2==ar[1] and p4 ==ar[3]) {
        cout<<" The given word has no errors"<<endl;
    }
    else {
        cout<<" The given code has errors!"<<endl;
        int z;
        z= ar[0] + (ar[1]*2) + (ar[3]*4);
        cout<<" The error is at "<<z<<" position."<<endl;
    }
}

int main() {
block1:
    int x;
    cout<<" Press 1 to send codeword \n Press 2 to recieve the code word and check for errors\n Enter here: ";
    cin>>x;
    if(x==1) {
        int arr[7];
        cout<<"Enter data bits"<<endl;
        cout<<"First bit: ";
        cin>>arr[4];
        cout<<"Second bit: ";
        cin>>arr[2];
        cout<<"Third bit: ";
        cin>>arr[1];
        cout<<"Fourth bit: ";
        cin>>arr[0];
        arr[6] = arr[4] ^ arr[2] ^ arr[0];
        arr[5] = arr[4] ^ arr[1] ^ arr[0];
        arr[3] = arr[2] ^ arr[1] ^ arr[0];
        cout<<"The codeword transmitted is: ";
        for(int i =0; i<7; i++) {
            cout<<arr[i];
        }
        cout<<endl<<endl;
        goto block1;
    }
    else if(x==2) {
        reciever_Side();
    }
    else {
        cout<<" Wrong option entered!";
        cout<<endl<<endl;
        goto block1;
    }
    return 0;
}