//Task0S 1.0 prerealize
//thanks for using prerealize version


#include <iostream>
#include <chrono>
#include <thread>
#include <cctype>
#include <ctime>
#include <string>
#include <cstdlib>
using namespace std;
using namespace std::chrono;

class OS {
    private :
        string userName;
        string pass;
        string user_answ;
        bool wifi = false;
        bool virus = false;
        bool god_mode = false;
        bool Uzbek = false;
    public : 
        OS() {}
    
    // voids and ints
    void login_first() {
        if(!god_mode) {
        cout << "Enter user name: ";
        cin >> userName;
        cout << "Hello " << userName << endl;
        cout << "Enter password (new): ";
        cin >> pass;
        cout << "Uploading taskCalc, taskBrouser, propeties, Task0S defender: " << endl;
        this_thread::sleep_for(seconds(300));
        cout << "100%" << endl;
        desktop();
        }
    }
    string toLowerStr(string s) {
        for (int i = 0; i < s.length(); i++) {
            s[i] = tolower(s[i]);
        }
        return s;
    }
    void games() {
        cout << (Uzbek ? "O'yinlar: \n Son topish o'yini (a)":"Games: \n Number Game (a)");cin >> user_answ;
        MainGame();
    }
    void MainGame() {
        int target;
        int total = 0;
        string choice;
        float guess;

        if (Uzbek) cout << "Qiyinchilikni tanlang (a: 1-500, b: 1-200, c: 1-100): ";
        else cout << "Choose difficulty (a: 1-500, b: 1-200, c: 1-100): ";
        
        cin >> choice;
        choice = toLowerStr(choice);

        if (choice == "a") {
            target = rand() % 500 + 1;
        } else if (choice == "b") {
            target = rand() % 200 + 1;
        } else {
           target = rand() % 100 + 1;
        }

        while (true) {
            if (Uzbek) cout << "Sonni kiriting (Chiqish: 40404): ";
            else cout << "Enter number (Exit: 40404): ";
            
            cin >> guess;
            if (guess == 40404) break;

            total++;
            if (guess == target) {
                if (Uzbek) cout << "URRA! Topdingiz! Urinishlar: " << total << endl;
                else cout << "YOU WON! Total tries: " << total << endl;
                break;
            } else if (guess > target) {
                cout << (Uzbek ? "Kichikroq ↓" : "SMALLER ↓") << endl;
            } else {
                cout << (Uzbek ? "Kattaroq ↑" : "BIGGER ↑") << endl;
            }
        }
    }
    void desktop() {
        bool Desktop = true;
        while (Desktop) {
            cout << (Uzbek ? "\n--- DESKTOP ---\na) Sozlamalar\nb) O'yinlar\nc) Brauzer\nd) Kalkulyator\ne) Antivirus":"\n--- DESKTOP ---\na) Properties\nb) Games\nc) Browser\nd) Calculator\ne) Defender") << "\n=>"; 
            cin >> user_answ;
            user_answ = toLowerStr(user_answ);
            if (user_answ == "a") propeties();
            else if(user_answ == "b") games();
            else if(user_answ == "c") brouser();
            else if(user_answ == "d") calculator();
            else if(user_answ == "e") AntiVirus();
        }
    }
    void Virus() {
        if (!virus) return; // Agar virus bo'lmasa, bu funksiya ishlamaydi

        cout << "\n[SYSTEM ERROR]: " << (Uzbek ? "Xakerlik hujumi aniqlandi!" : "Hacker attack detected!") << endl;
        cout << "Hacker: I'm stealing your data..." << endl;
        
        // Virus bir necha marta IP yuboradi va to'xtaydi (tsiklni cheksiz qilmaymiz)
        for(int i = 0; i < 5; i++) {
            cout << "Sending data to IP: " << rand()%255 << "." << rand()%255 << "." << rand()%255 << "." << rand()%255 << endl;
            this_thread::sleep_for(milliseconds(500)); 
        }
        
        cout << (Uzbek ? "Tizim xavf ostida! Antivirusni ishga tushiring!" : "System at risk! Run Defender!") << endl;
    }

    void AntiVirus() {
        cout << (Uzbek ? "Tizim tekshirilmoqda..." : "Scanning system...") << endl;
        
        for(int i = 0; i <= 100; i += 20) {
            cout << i << "% ";
            this_thread::sleep_for(milliseconds(300));
        }
        cout << endl;

        if (virus) {
            cout << (Uzbek ? " VIRUS TOPILDI! Yo'q qilinsinmi? [Y/N]: " : " VIRUS FOUND! Destroy? [Y/N]: ");
            cin >> user_answ;
            if (toLowerStr(user_answ) == "y") {
                cout << (Uzbek ? "Tozalanmoqda..." : "Cleaning...") << endl;
                this_thread::sleep_for(seconds(2));
                virus = false;
                cout << (Uzbek ? " Tizim toza!" : " System is clean!") << endl;
            }
        } else {
            cout << (Uzbek ? " Xavf aniqlanmadi." : " No threats detected.") << endl;
        }
    }void Virus() {
        if (!virus) return; 

        cout << "\n[SYSTEM ERROR]: " << (Uzbek ? "Xakerlik hujumi aniqlandi!" : "Hacker attack detected!") << endl;
        cout << "Hacker: I'm stealing your data..." << endl;
        
        for(int i = 0; i < 5; i++) {
            cout << "Sending data to IP: " << rand()%255 << "." << rand()%255 << "." << rand()%255 << "." << rand()%255 << endl;
            this_thread::sleep_for(milliseconds(500)); 
        }
        
        cout << (Uzbek ? "Tizim xavf ostida! Antivirusni ishga tushiring!" : "System at risk! Run Defender!") << endl;
    }

    void AntiVirus() {
        cout << "--- Task0S Defender ---" << endl;
        cout << (Uzbek ? "Tizim tekshirilmoqda..." : "Scanning system...") << endl;
        
        for(int i = 0; i <= 100; i += 20) {
            cout << i << "% ";
            this_thread::sleep_for(milliseconds(300));
        }
        cout << endl;

        if (virus) {
            cout << (Uzbek ? " VIRUS TOPILDI! Yo'q qilinsinmi? [Y/N]: " : " VIRUS FOUND! Destroy? [Y/N]: ");
            cin >> user_answ;
            if (toLowerStr(user_answ) == "y") {
                cout << (Uzbek ? "Tozalanmoqda..." : "Cleaning...") << endl;
                this_thread::sleep_for(seconds(2));
                virus = false; // VIRUS O'CHIRILDI!
                cout << (Uzbek ? " Tizim toza!" : " System is clean!") << endl;
            }
        } else {
            cout << (Uzbek ? " Xavf aniqlanmadi." : " No threats detected.") << endl;
        }
    }
    void brouser() {
        if (wifi == false) cout << (Uzbek ? "Wi-Fi yo'q :|":"No Wi-Fi connection :|") << endl;
        else {
            cout << "Site: \nwww.task0s.os \nwww.pirategames.ru\nwww.freeantivirus.ch" << (Uzbek ? "Saytga kirish uchun uni domenini kiriting":"Enter sites domen to enter to them"); cin >> user_answ;
            if (user_answ == "www.pirategamess.ru" || user_answ == "www.freeantivirus.ch") virus = true;
            else {
                cout << "title : Task0S" << endl;
                cout << "Realize in aprel 10!" << endl;
                cout << "Thanks for all who used beta alpha and prerealize versions" << endl;
                cout << "www.task0s.com" << endl; 
            }
        }
        desktop();
    }
    void calculator() {
        while (true) {
            int a_calc;
            char op;
            int b_calc;
            if (Uzbek) cout << "Chiqish uchun birinchi songa 000 kiriting.\nBirinchi son: ";
            else cout << "Enter 000 to exit.\nFirst number: ";
            
            cin >> a_calc;
            if (a_calc == 000) break;

            cout << (Uzbek ? "Amal (+, -, *, /): " : "Operator: "); cin >> op;
            cout << (Uzbek ? "Ikkinchi son: " : "Second number: "); cin >> b_calc;

            switch (op) {
                case '+': cout << (Uzbek ? "Javob: ":"Result: ") << a_calc + b_calc << endl; break;
                case '-': cout << (Uzbek ? "Javob: ":"Result: ") << a_calc - b_calc << endl; break;
                case '*': cout << (Uzbek ? "Javob: ":"Result: ") << a_calc * b_calc << endl; break;
                case '/': 
                    if (b_calc != 0) cout << (Uzbek ? "Javob: ":"Result: ")<< a_calc / b_calc << endl;
                    else cout << (Uzbek ? "No'lga bo'ib bo'lmaydi tovuq miya! ":"Error! Devision by zero! ") << endl;
                    break;
                default: cout << "Invalid operator!" << endl;
            }
        }
        desktop();
    }
    void propeties() {
        cout << (!Uzbek ? "a) Change Name\nb) Language\nc)New passwors\nd) Wi-fi\nChoice: " : "a) Ismni o'zgartirish\nb) Til\nc)Parol o'zgartirish\nd) Wi-fi\nTanlov: ");
        cin >> user_answ;
        user_answ = toLowerStr(user_answ);
        if (user_answ == "a") {
            cout << (Uzbek ? "Yangi ism: ":"New name: "); cin >> userName;
        } 
        else if (user_answ == "b") {
            cout << "0: EN, 1: UZ. Choice: "; cin >> Uzbek;
        }
        else if(user_answ == "c"){
            cout << (Uzbek ? "Hozirgi parolingizni kiriting: ":"Enter your Password (old): "); cin >> user_answ;
            if(user_answ != pass) {
                cout << "Error. Bad passwors or layout ?" << endl;
            }
            else {
                cout << (Uzbek ? "Yangi parolni kiriting: ":"Enter new password"); cin >> pass;
                this_thread::sleep_for(seconds(20));
                cout << (Uzbek ? "Parol almashtirildi!":"Sucsess!") << endl;
            }
        }
        else {
            cout << "Searching";
            this_thread::sleep_for(seconds(5));
            cout << '.';
            this_thread::sleep_for(seconds(5));
            cout << '.';
            this_thread::sleep_for(seconds(5));
            cout << '.' << endl;
            cout << "Results : \n a) Iphone 28 Super Ultra Mega Giga Hydro Pro Max Mars Jupiter Saturn Uran Neptun\n 2/4 Secured \n b)North Korean Fugitives \n 3/4 Secured\n c)Free wifi cafe \n 4/4 Not secured" << "\n=>"; cin >> user_answ;
            user_answ = toLowerStr(user_answ);
            if (user_answ == "a" && god_mode || user_answ == "b" && god_mode) {
                wifi = true;
                cout << (Uzbek ? "Ulanmoqda":"Connecting");
                this_thread::sleep_for(seconds(5));
                cout << '.';
                this_thread::sleep_for(seconds(5));
                cout << '.';
                this_thread::sleep_for(seconds(5));
                cout << '.' << endl;
                cout << (Uzbek ? "Ulandi!":"Connection sucsess!") << endl;
            }
            else if(user_answ == "a" || user_answ == "b") {
                cout << (Uzbek ? "Ulanib bo'lmadi!":"No answer from wifi router!") << endl;
            }
            else {
                this_thread::sleep_for(seconds(10));
                cout << (Uzbek ? "Ulandi!":"Connection Sucsess") << endl;
                wifi = true;
            }
        }
        desktop();
    }
};

int main() {
    cout << "Downloading libarys: ";
    this_thread::sleep_for(seconds(30));
    cout << "100%" << endl;
    cout << "Please enter your age: ";
    int age;
    cin >> age;
    if (age < 18) cout << "Banned for age!" << endl;
    else {
        srand(time(0));
        OS o;
        o.login_first();
    }

    return 0;
}