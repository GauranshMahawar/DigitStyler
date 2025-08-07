#include <iostream>
#include <vector>
using namespace std;
const string RED = "\033[31m";
const string GREEN = "\033[32m";
const string YELLOW = "\033[33m";
const string BLUE = "\033[34m";
const string MAGENTA = "\033[35m";
const string CYAN = "\033[36m";
const string RESET = "\033[0m";
vector<vector<string>> arr(1000);

void converter(int n, int k, string s, string color_code) {
    if(k==0){
    for(int i=0;i<=2*n-2;i++){
    if(i==0||i==2*n-2){
        for(int j=0;j<n;j++){
            arr[i].push_back(color_code + s + RESET + " ");
            if(j==n-1){
                arr[i].push_back("  ");
            }
        }
    }
    else{
        arr[i].push_back(color_code + s + RESET + " ");
        for(int k=0;k<n-2;k++){
            arr[i].push_back("  ");
        }
        arr[i].push_back(color_code + s + RESET + " ");
        arr[i].push_back("  ");

    }

    }
    }
    if(k==1){
        for(int i=0;i<=2*n-2;i++){
        for(int j=0;j<n-1;j++){
                arr[i].push_back("  ");
            }
            arr[i].push_back(color_code + s + RESET + " ");
            arr[i].push_back("  ");

    }
    }
    if(k==2){
        for(int i=0;i<=2*n-2;i++){
        if(i==0||i==n-1||i==2*n-2){
            for(int j=0;j<n;j++){
                arr[i].push_back(color_code + s + RESET + " ");
                if(j==n-1){
                    arr[i].push_back("  ");
                }
            }
        }
        else if(i>0 && i<n-1){
            for(int j=0;j<n-1;j++){
                arr[i].push_back("  ");
            }
            arr[i].push_back(color_code + s + RESET + " ");
            arr[i].push_back("  ");

        }
        else{
            arr[i].push_back(color_code + s + RESET + " ");
            for(int j=0;j<n-1;j++){
                arr[i].push_back("  ");
            }
            arr[i].push_back("  ");

        }
    }
    }
    if(k==3){
        for(int i=0;i<=2*n-2;i++){
        if(i==0 || i==n-1||i==2*n-2){
            for(int j=0;j<n;j++){
                arr[i].push_back(color_code + s + RESET + " ");
                if(j==n-1){
                    arr[i].push_back("  ");
                }
            }
        }
        else{
            for(int j=0;j<n-1;j++){
                arr[i].push_back("  ");
            }
            arr[i].push_back(color_code + s + RESET + " ");
            arr[i].push_back("  ");
        }
    }
    }
    if(k==4){
        for(int i=0;i<=2*n-2;i++){

        if(i<n-1){
            arr[i].push_back(color_code + s + RESET + " ");
            for(int k=0;k<n-2;k++){
                arr[i].push_back("  ");
            }
            arr[i].push_back(color_code + s + RESET + " ");
            arr[i].push_back("  ");
        }
        if(i==n-1){
            for(int j=0;j<n;j++){
                arr[i].push_back(color_code + s + RESET + " ");
                if(j==n-1){
                    arr[i].push_back("  ");
                }
            }
        }
        if(i>n-1){
            for(int j=0;j<n-1;j++){
                arr[i].push_back("  ");
            }
            arr[i].push_back(color_code + s + RESET + " ");
            arr[i].push_back("  ");
        }
    }
    }
    if(k==5){
        for(int i=0;i<=2*n-2;i++){
        if(i==0||i==n-1||i==2*n-2){
            for(int j=0;j<n;j++){
                arr[i].push_back(color_code + s + RESET + " ");
                if(j==n-1){
                    arr[i].push_back("  ");
                }
            }
        }
        else if(i>0 && i<n-1){
            arr[i].push_back(color_code + s + RESET + " ");
            for(int j=0;j<n-1;j++){
                arr[i].push_back("  ");
            }
            arr[i].push_back("  ");

        }
        else{
            for(int j=0;j<n-1;j++){
                arr[i].push_back("  ");
            }
            arr[i].push_back(color_code + s + RESET + " ");
            arr[i].push_back("  ");
        }
    }
    }
    if(k==6){
        for(int i=0;i<=2*n-2;i++){
        if(i==0||i==n-1||i==2*n-2){
            for(int j=0;j<n;j++){
                arr[i].push_back(color_code + s + RESET + " ");
                if(j==n-1){
                    arr[i].push_back("  ");
                }
            }
        }
        else if(i>0 && i<n-1){
            arr[i].push_back(color_code + s + RESET + " ");
            for(int j=0;j<n-1;j++){
                arr[i].push_back("  ");
            }
            arr[i].push_back("  ");

        }
        else{
            arr[i].push_back(color_code + s + RESET + " ");
            for(int k=0;k<n-2;k++){
                arr[i].push_back("  ");
            }
            arr[i].push_back(color_code + s + RESET + " ");
            arr[i].push_back("  ");

        }

    }
    }
    if(k==7){
        for(int i=0;i<=2*n-2;i++){
        if(i==0){
            for(int j=0;j<n;j++){
                arr[i].push_back(color_code + s + RESET + " ");
                if(j==n-1){
                    arr[i].push_back("  ");
                }
            }
        }
        else{
            for(int j=0;j<n-1;j++){
                arr[i].push_back("  ");
            }
            arr[i].push_back(color_code + s + RESET + " ");
            arr[i].push_back("  ");
        }
    }
    }
    if(k==8){
        for(int i=0;i<=2*n-2;i++){
        if(i==0||i==n-1||i==2*n-2){
            for(int j=0;j<n;j++){
                arr[i].push_back(color_code + s + RESET + " ");
                if(j==n-1){
                    arr[i].push_back("  ");
                }
            }
        }
        else{
            arr[i].push_back(color_code + s + RESET + " ");
            for(int k=0;k<n-2;k++){
                arr[i].push_back("  ");
            }
            arr[i].push_back(color_code + s + RESET + " ");
            arr[i].push_back("  ");

        }
    }
    }
    if(k==9){
        for(int i=0;i<=2*n-2;i++){
        if(i==0||i==n-1||i==2*n-2){
            for(int j=0;j<n;j++){
                arr[i].push_back(color_code + s + RESET + " ");
                if(j==n-1){
                    arr[i].push_back("  ");
                }
            }
        }
        else if(i>n-1 && i<2*n-2){
            for(int j=0;j<n-1;j++){
                arr[i].push_back("  ");
            }
            arr[i].push_back(color_code + s + RESET + " ");
            arr[i].push_back("  ");

        }
        else{
            arr[i].push_back(color_code + s + RESET + " ");
            for(int k=0;k<n-2;k++){
                arr[i].push_back("  ");
            }
            arr[i].push_back(color_code + s + RESET + " ");
            arr[i].push_back("  ");

        }

    }
    }
    if(k==11){
        for(int i=0;i<=2*n-2;i++){
            if(i==2*n-2){
                arr[i].push_back(color_code + s + RESET + "  ");
            }
            else{
                arr[i].push_back("   ");
            }
        }
    }
    if(k==12){
    for(int i = 0; i <= 2*n - 2; i++) {
        if(i == n - 1){
            for(int j = 0; j < n ; j++){
                arr[i].push_back(color_code + s + RESET + " ");
            }
            arr[i].push_back("   ");
        }
        else {
            for(int j = 0; j < n ; j++){
                arr[i].push_back("  ");
            }
            arr[i].push_back("   ");
        }
    }
}

}
int main()
{
    cout << "\n=========== DigitStyler v1.0 ==========" << endl;
    cout << "||    Create custom-styled digits    ||" << endl;
    cout << "||  using characters and font sizes  ||" << endl;
    cout << "=======================================" << endl;

    while(true) {
        for(int i = 0; i < 1000; i++) {
            arr[i].clear();
        }

        start:
        int f=0;
        int n=0;
        cout << "\n===Step 1 of 3: Font Size Selection====\n" << endl;
        cout << "                 [1] Small                 " << endl;
        cout << "                 [2] Medium                " << endl;
        cout << "                 [3] Large                 " << endl;
        cout << "\nPlease enter your choice (1/2/3): ";

        cin>>f;
        if(f==1){
            n=4;
        }
        else if(f==2){
            n=6;
        }
        else if(f==3){
            n=8;
        }
        else{
            cout << endl;
            cout << "\n[Error] ❌ Invalid font size selection";
            cout << "\n      Please enter 1, 2, or 3.\n";

            cout<<endl;
            cout<<endl;
            goto start;
        }
        cout<<endl;
        string s;
        cout << "\n=== Step 2 of 3: Character Selection ===\n" << endl;
        cout << "   Enter a single character to draw the digits." << endl;
        cout << "   Examples: '*', '@', '#', '+', 'A', '5' etc." << endl;
        cout << "\n   Please enter your character: ";
        cin>>s;
        if(s.length()>1){
            cout << "\n[Error] Please enter only a single character.\n";
            cout<<endl;
            goto start;
        }
        cout<<endl;
        int colorChoice;
        cout << "\n=== Step 2.5 of 3: Color Selection ===\n" << endl;
        cout << "   Choose a color for the digits." << endl;
        cout << "   [1] Red     [2] Green   [3] Yellow" << endl;
        cout << "   [4] Blue    [5] Magenta [6] Cyan" << endl;
        cout << "\n   Please enter your color choice (1-6): ";
        cin >> colorChoice;

        string color_code;
        switch (colorChoice) {
            case 1: color_code = RED; break;
            case 2: color_code = GREEN; break;
            case 3: color_code = YELLOW; break;
            case 4: color_code = BLUE; break;
            case 5: color_code = MAGENTA; break;
            case 6: color_code = CYAN; break;
            default: color_code = RESET; 
                     cout << "\n[Error] Invalid color choice,using default color.\n"; 
                     break;
        }
        cout<<endl;
        string c;
        cout << "\n=== Step 3 of 3: Enter the Number ===\n" << endl;
        cout << "   Enter a valid real number             " << endl;
        cout << "   (e.g., 123, -45.67, 0.89).            " << endl;
        cout << "   Please enter the number: ";

        cin>>c;
        cout << "\n=== Preview Mode ===\n" << endl;
        cout << "Preview of your number with current settings:" << endl;
        cout << "Font Size: " << (f==1 ? "Small" : f==2 ? "Medium" : "Large") << endl;
        cout << "Character: '" << s << "'" << endl;
        cout << "Color    : " << (colorChoice==1 ? "Red" : colorChoice==2 ? "Green" : colorChoice==3 ? "Yellow" : colorChoice==4 ? "Blue" : colorChoice==5 ? "Magenta" : "Cyan") << endl;
        cout << "Number   : " << c << endl;
        cout << "\nGenerate full output? (y/n): ";
        
        char proceed;
        cin >> proceed;
        
        if(proceed != 'y' && proceed != 'Y') {
            cout << "Returning to main menu...\n" << endl;
            continue;
        }
        cout<<endl;
        int size=c.length();
        int z = 0;
        bool valid = true;

        for (int i = 0; i < size; i++) {
            int y;
            if (c[i] == '-') {
                if (i == 0) {  
                    y = 12;
                } 
                else {
                    cout<<endl;
                    cout<<endl;
                    cout << "Invalid Number: '-' can only be at the beginning.";
                    valid = false;
                    break;
                }
            }
            else if (c[i] == '.') {
                z++;
                if (z > 1) {
                    cout<<endl;
                    cout<<endl;
                    cout << "Invalid Number: multiple decimal points.";
                    valid = false;
                    break;
                }
                y = 11;
            }
            else if (c[i] >= '0' && c[i] <= '9') {
                y = c[i] - '0';
            }
            else {
                cout<<endl;
                cout<<endl;
                cout << "Invalid character: " << c[i];
                valid = false;
                break;
            }

            if(valid) {
                converter(n, y, s, color_code);
            }
        }

        if(valid) {
            cout<<"Output :-";
            cout<<endl;
            cout<<endl;
            for(int i=0;i<=2*n-2;i++){
                for(int h=0;h<arr[i].size();h++){
                    cout<<arr[i][h];
                }
                cout<<endl;
            }
        }

        // Interactive menu
        cout << "\n=======================================" << endl;
        cout << "            What's next?              " << endl;
        cout << "=======================================" << endl;
        cout << "   [1] Create another stylized number  " << endl;
        cout << "   [2] Exit DigitStyler               " << endl;
        cout << "\nPlease enter your choice (1/2): ";

        int choice;
        cin >> choice;

        if(choice == 1) {
            continue; 
        }
        else if(choice == 2) {
            cout << "\n=======================================" << endl;
            cout << "    Thanks for using DigitStyler!     " << endl;
            cout << "=======================================" << endl;
            break;
        }
        else {
            cout << "\n[Error] Invalid choice. Please enter 1 or 2." << endl;
            cout << "Returning to main menu..." << endl;
            continue;
        }
    }

    return 0;
}