#include <iostream>
#include <windows.h>
#include <cstdlib>
#include <string>
#include <ctime>
#include <cmath>
#include <fstream>


void saveData(std::string nickname, std::string notes, std::string vibe, std::string mood,
              std::string hardware, std::string health, std::string other, double fuckmoney, double debt) {
    std::ofstream saveFile("nmt_save.txt");
    if (saveFile.is_open()) {
        saveFile << nickname << "\n";
        saveFile << notes << "\n";
        saveFile << vibe << "\n";
        saveFile << mood << "\n";
        saveFile << hardware << "\n";
        saveFile << health << "\n";
        saveFile << other << "\n";
        saveFile << fuckmoney << "\n";
        saveFile << debt << "\n";
        saveFile.close();
    }
}

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    srand(time(0));
    std::cout << R"(
███╗   ██╗███╗   ███╗████████╗
████╗  ██║████╗ ████║╚══██╔══╝
██╔██╗ ██║██╔████╔██║   ██║
██║╚██╗██║██║╚██╔╝██║   ██║
██║ ╚████║██║ ╚═╝ ██║   ██║OS
╚═╝  ╚═══╝╚═╝     ╚═╝   ╚═╝
booting...)" << std::endl;
    Sleep(3000);
    system("cls");
    std::cout << R"(
welcome to NmT_OS! here is some commands you can use:
normal commands:
command to open notes: /notes
command to open account: /me
command to open neofetch: /neofetch
command to open cipher: /cipher
command to open calculator: /calculate
command to open status: /status

main commands:
command to shutdown PC: /shutdown
command to reboot PC: /reboot
command to exit this OS: /exit
command to clean and show menu: /back)" << std::endl;
    int vibor{};
    int KEY{};
    std::string acccmd{};
    std::string nickname{"guest"};
    std::string notes{};
    std::string choice{};
    std::string notecommand{};
    std::string burmalda{};
    std::string choicedeb{};
    std::string vibe{"NoVibeYet"};
    std::string mood{"NoMoodYet"};
    std::string hardware{"NoHardwareYet"};
    std::string health{"NoHealthYet"};
    std::string other{"NoOtherYet"};
    std::string ChoiceInStat{};
    double debt{};
    double incdeb{};
    double reducedeb{};
    double incr{0};
    double fuckmoney{0};
    int choice3;
    std::string choice67;
    double a;
    int b;
    std::string choiceidk{};
    std::ifstream loadFile("nmt_save.txt");
    if (loadFile.is_open()) {
        std::getline(loadFile, nickname);
        std::getline(loadFile, notes);
        std::getline(loadFile, vibe);
        std::getline(loadFile, mood);
        std::getline(loadFile, hardware);
        std::getline(loadFile, health);
        std::getline(loadFile, other);
        loadFile >> fuckmoney;
        loadFile >> debt;
        loadFile.close();
    }
    while(true){
    std::cin >> choice;
    if(choice == "/exit" || choice =="/Exit" || choice == "exit" || choice == "Exit"){
        saveData(nickname, notes, vibe, mood, hardware, health, other, fuckmoney, debt);
        std::cout << "Saving data and exiting..." << std::endl;
        Sleep(1000);
        std::cout << "you can now close this window." << std::endl;
        return 0;
    }
    else if(choice == "/shutdown" || choice == "/Shutdown" || choice == "shutdown" || choice == "Shutdown"){
        saveData(nickname, notes, vibe, mood, hardware, health, other, fuckmoney, debt);
        std::cout << "Saving data and shutting down..." << std::endl;
        system("shutdown /s /t 2");
    }
    else if(choice == "/reboot" || choice == "/Reboot" || choice == "reboot" || choice == "Reboot"){
        saveData(nickname, notes, vibe, mood, hardware, health, other, fuckmoney, debt);
        std::cout << "Saving data rebooting..." << std::endl;
        system("shutdown /r /t 2");
    }
    else if(choice == "/cipher" || choice == "/Cipher" || choice == "cipher" || choice == "Cipher"){
    std::string choice2{};
    std::cout << R"(welcome to cipher! please select one of this:
    command to encrypt: /encrypt
    commant to decrypt: /decrypt)" << std::endl;
    std::cin >> choice2;
    if(choice2 == "/encrypt" || choice2 == "/Encrypt" || choice2 == "encrypt" || choice2 == "Encrypt"){
    std::cout << "Choose your encryption key template:"
    << "\n1) Random (from 1 to 10)"
    << "\n2) 1"
    << "\n3) 2"
    << "\n4) 3"
    << "\n5) 4"
    << "\n6) 5"
    << "\n7) 6"
    << "\n8) 7"
    << "\n9) 8"
    << "\n10) 9"
    << "\n11) 10"
    << "\n12) Enter custom key template" << std::endl;
    std::string text{};
    std::cin >> vibor;
    if(vibor == 1){
        KEY = rand() % 10 + 1;
        std::cout << "System selected a random starting key: " << KEY << std::endl;
    }
    else if(vibor == 2) {  KEY = 1;  }
    else if(vibor == 3) {  KEY = 2;  }
    else if(vibor == 4) {  KEY = 3;  }
    else if(vibor == 5) {  KEY = 4;  }
    else if(vibor == 6) {  KEY = 5;  }
    else if(vibor == 7) {  KEY = 6;  }
    else if(vibor == 8) {  KEY = 7;  }
    else if(vibor == 9) {  KEY = 8;  }
    else if(vibor == 10){  KEY = 9;  }
    else if(vibor == 11){  KEY = 10; }
    else if(vibor == 12){
        std::cout << "Enter your custom numeric key template: " << std::endl;
        std::cin >> KEY;
    }
    std::cout << "Enter the text to encrypt: " << std::endl;
    std::getline(std::cin >> std::ws, text);
    for(size_t i{0}; i < text.length(); i++){
        text[i] = text[i] ^ KEY;
        KEY = (KEY + i) ^ 3;
    }
    std::cout << "Encrypted text: " << text << std::endl;
    std::cout
        << "--------------------------------------------------------------------\n"
        << "write next command: " << std::endl;
    }
    else if (choice2 == "/decrypt" || choice2 == "/Decrypt" || choice2 == "decrypt" || choice2 == "Decrypt"){
        std::cout << "Choose your Decryption key template:"
    << "\n1) Random (from 1 to 10)"
    << "\n2) 1"
    << "\n3) 2"
    << "\n4) 3"
    << "\n5) 4"
    << "\n6) 5"
    << "\n7) 6"
    << "\n8) 7"
    << "\n9) 8"
    << "\n10) 9"
    << "\n11) 10"
    << "\n12) Enter custom key template" << std::endl;
    std::string text{};
    std::cin >> vibor;
    if(vibor == 1){
        KEY = rand() % 10 + 1;
        std::cout << "System selected a random starting key: " << KEY << std::endl;
    }
    else if(vibor == 2) {  KEY = 1;  }
    else if(vibor == 3) {  KEY = 2;  }
    else if(vibor == 4) {  KEY = 3;  }
    else if(vibor == 5) {  KEY = 4;  }
    else if(vibor == 6) {  KEY = 5;  }
    else if(vibor == 7) {  KEY = 6;  }
    else if(vibor == 8) {  KEY = 7;  }
    else if(vibor == 9) {  KEY = 8;  }
    else if(vibor == 10){  KEY = 9;  }
    else if(vibor == 11){  KEY = 10; }
    else if(vibor == 12){
        std::cout << "Enter your custom numeric key template: " << std::endl;
        std::cin >> KEY;
    }
    std::cout << "Enter the text to Decrypt: " << std::endl;
    std::getline(std::cin >> std::ws, text);
    for(size_t i{0}; i < text.length(); i++){
       text[i] = text[i] ^ KEY;
       KEY = (KEY + i) ^ 3;
    }
    std::cout << "Decrypted text: " << text << std::endl;
    std::cout
        << "--------------------------------------------------------------------\n"
        << "write next command: " << std::endl;
    }
    else {
                std::cout << "Error: Unknown cipher mode! Returning to OS..." << std::endl;
                std::cout << "--------------------------------------------------------------------\n";
            }}
    else if(choice == "/calculate" || choice == "/Calculate" || choice == "calculate" || choice == "Calculate"){
    std::cout << "Welcome to the calculator! Please choose an operation:"
    << "\n1) Multiplication"
    << "\n2) Division"
    << "\n3) Addition"
    << "\n4) Subtraction"
    << "\n5) Exponentiation" << std::endl;
    std::cin >> choice3;
    if(choice3 == 1){
        std::cout << "Enter the first factor: " << std::endl;
        std::cin >> a;
        std::cout << "Enter the second factor: " << std::endl;
        std::cin >> b;
        std::cout << a << " * " << b << " = " << a * b << std::endl;
        Sleep(2000);
        std::cout
        << "--------------------------------------------------------------------\n"
        << "write next command: " << std::endl;
    }
    else if(choice3 == 2){
        std::cout << "Enter the dividend: " << std::endl;
        std::cin >> a;
        std::cout << "Enter the divisor: " << std::endl;
        std::cin >> b;
        if (b == 0) {
            std::cout << "Error: Division by zero!" << std::endl;
        } else {
            std::cout << a << " / " << b << " = " << a / b << std::endl;
        }
        Sleep(2000);
        std::cout
        << "--------------------------------------------------------------------\n"
        << "write next command: " << std::endl;
    }
    else if(choice3 == 3){
        std::cout << "Enter the first term: " << std::endl;
        std::cin >> a;
        std::cout << "Enter the second term: " << std::endl;
        std::cin >> b;
        std::cout << a << " + " << b << " = " << a + b << std::endl;
        Sleep(2000);
        std::cout
        << "--------------------------------------------------------------------\n"
        << "write next command: " << std::endl;
    }
    else if(choice3 == 4){
        std::cout << "Enter the minuend: " << std::endl;
        std::cin >> a;
        std::cout << "Enter the subtrahend: " << std::endl;
        std::cin >> b;
        std::cout << a << " - " << b << " = " << a - b << std::endl;
        Sleep(2000);
        std::cout
        << "--------------------------------------------------------------------\n"
        << "write next command: " << std::endl;
    }
    else if(choice3 == 5){
        std::cout << "Enter the base number: " << std::endl;
        std::cin >> a;
        std::cout << "Enter the exponent: " << std::endl;
        std::cin >> b;
        double res = pow(a, b);
        std::cout << a << " ^ " << b << " = " << res << std::endl;
        Sleep(2000);
        std::cout
            << "--------------------------------------------------------------------\n"
            << "write next command: " << std::endl;
        }

    else{
        std::cout << "Oops! Invalid choice! Please select from 1 to 5" << std::endl;
        std::cout
        << "--------------------------------------------------------------------\n"
        << "write next command: " << std::endl;
    }}
    else if(choice == "/notes" || choice == "/Notes" || choice =="notes" || choice == "Notes"){
        std::cout << R"(welcome to notes! here is some commands:
command to update your note: /upnt
command to watch your note: /seent)" << std::endl;
        std::cin >> notecommand;
        if(notecommand == "/upnt" || notecommand == "/Upnt" || notecommand == "upnt" || notecommand == "Upnt"){
            std::cout << "please write what you want see in note, and then press enter:" << std::endl;
            std::getline(std::cin >> std::ws, notes);
            saveData(nickname, notes, vibe, mood, hardware, health, other, fuckmoney, debt);
            std::cout << "your note has been sucessfuly updated!" << std::endl;
            std::cout
        << "--------------------------------------------------------------------\n"
        << "write next command: " << std::endl;
        }
        else if(notecommand == "/seent" || notecommand == "/Seent" || notecommand == "seent" || notecommand == "Seent"){
            std::cout << "your note is:" << std::endl;
            std::cout << notes << std::endl;
            std::cout << "your note was succesfuly outputed!" << std::endl;
            std::cout
        << "--------------------------------------------------------------------\n"
        << "write next command: " << std::endl;
        }
        else{
            std::cout << " Ooops, invalid command! go to notes again and choose real command" << std::endl;
            std::cout
        << "--------------------------------------------------------------------\n"
        << "write next command: " << std::endl;
        }
    }
    else if(choice == "/me" || choice == "/Me" || choice == "me" || choice == "Me"){
        std::cout << "welcome to account! " << nickname << std::endl;
        std::cout << R"(here is some commands you can write:
command to open profile(see nickname/change): /profile
command to open your wallet(see your balance and other): /wallet
command to open debts(reduce the debt balance/increase the debt balance): /debts)" << std::endl;
        std::cin >> acccmd;
        if(acccmd == "/profile" || acccmd == "/Profile" || acccmd == "profile" || acccmd == "Profile"){
            std::cout << R"(here is some commands you can use:
command to see your nickname: /seenick
command to change your nickname: /changenick)" << std::endl;
            std::cin >> choiceidk;
            if(choiceidk == "/changenick" || choiceidk == "/Changenick" || choiceidk == "changenick" || choiceidk == "Changenick"){
                std::cout << "please write your new version of nickname: " << std::endl;
                std::cin >> nickname;
                saveData(nickname, notes, vibe, mood, hardware, health, other, fuckmoney, debt);
                std::cout << "your nickname was succesfuly changed! your nickname now is \"" << nickname << "\"" << std::endl;
                std::cout
        << "--------------------------------------------------------------------\n"
        << "write next command: " << std::endl;
            }
            else if(choiceidk == "/seenick" || choiceidk == "/Seenick" || choiceidk == "seenick" || choiceidk == "Seenick"){
                std::cout << "here is your nickname: " << nickname << std::endl;
                std::cout
        << "--------------------------------------------------------------------\n"
        << "write next command: " << std::endl;
            }}
            else if(acccmd == "/wallet" || acccmd == "/Wallet" || acccmd == "wallet" || acccmd == "Wallet"){
             std::cout << R"(hi from your wallet! here is some commands:
command to see your moneys: /seemon
command to decrease/increase your moneys: /changemon)" << std::endl;
             std::cin >> choice67;
             if(choice67 == "/seemon" || choice67 == "/Seemon" || choice67 == "seemon" || choice67 == "Seemon"){
                 std::cout << "your moneys are: " << fuckmoney << std::endl;
                 std::cout
        << "--------------------------------------------------------------------\n"
        << "write next command: " << std::endl;
             }
             else if(choice67 == "/changemon" || choice67 == "/Changemon" || choice67 == "changemon" || choice67 == "Changemon"){
                std::cout << R"(at first choose what you want, decrease or increase:
command to increase: /incmon
command to decrease: /decmon)" << std::endl;
                std::cin >> burmalda;
                if(burmalda == "/incmon" || burmalda == "/Incmon" || burmalda == "incmon" || burmalda == "Incmon"){
                    std::cout << "on what numer will it increase?: " << std::endl;
                    std::cin >> incr;
                    saveData(nickname, notes, vibe, mood, hardware, health, other, fuckmoney, debt);
                    std::cout << "great! now your moneys are " << fuckmoney + incr << std::endl;
                    fuckmoney += incr;
                    std::cout
        << "--------------------------------------------------------------------\n"
        << "write next command: " << std::endl;
                }
                else if(burmalda == "/decmon" || burmalda == "/Decmon" || burmalda == "decmon" || burmalda == "Decmon"){
                    std::cout << "on what numer will it decrease?: " << std::endl;
                    std::cin >> incr;
                    saveData(nickname, notes, vibe, mood, hardware, health, other, fuckmoney, debt);
                    std::cout << "great! now your moneys are " << fuckmoney - incr << std::endl;
                    fuckmoney -= incr;
                    std::cout
        << "--------------------------------------------------------------------\n"
        << "write next command: " << std::endl;
                }}}
                else if(acccmd == "/debts" || acccmd == "/Debts" || acccmd == "debts" || acccmd == "Debts"){
                    std::cout << R"(welcome to debts!
command to see debts: /seedebts
command to reduce debts balance: /redbal
command to increase debts balance: /incdeb
command to reset debts: /resetdeb)" << std::endl;
                    std::cin >> choicedeb;
                    if(choicedeb == "/redbal" || choicedeb == "/Redbal" || choicedeb == "redbal" || choicedeb == "Redbal"){
                        std::cout << "on what numer will it decrease?: " << std::endl;
                    std::cin >> reducedeb;
                    saveData(nickname, notes, vibe, mood, hardware, health, other, fuckmoney, debt);
                    std::cout << "great! now your debts are " << debt - reducedeb << std::endl;
                    debt -= reducedeb;
                    std::cout
        << "--------------------------------------------------------------------\n"
        << "write next command: " << std::endl;
                    }
                    else if(choicedeb == "/incdeb" || choicedeb == "/Incdeb" || choicedeb == "incdeb" || choicedeb == "Incdeb"){
                    std::cout << "on what numer will it increase?: " << std::endl;
                    std::cin >> incdeb;
                    saveData(nickname, notes, vibe, mood, hardware, health, other, fuckmoney, debt);
                    std::cout << "great! now your debts are " << debt + incdeb << std::endl;
                    debt += incdeb;
                    std::cout
        << "--------------------------------------------------------------------\n"
        << "write next command: " << std::endl;
                    }
                    else if(choicedeb == "/resetdeb" || choicedeb == "/Resetdeb" || choicedeb == "resetdeb" || choicedeb == "Resetdeb"){
                        debt = 0;
                        std::cout << "your deb was succesfully reseted, now it's 0" << std::endl;
                        saveData(nickname, notes, vibe, mood, hardware, health, other, fuckmoney, debt);
                        std::cout
        << "--------------------------------------------------------------------\n"
        << "write next command: " << std::endl;
                    }
                    else if(choicedeb == "/seedebts" || choicedeb == "/Seedebts" || choicedeb == "seedebts" || choicedeb == "Seedebts"){
                        std::cout << "your debts are" << debt << std::endl;
                        std::cout
        << "--------------------------------------------------------------------\n"
        << "write next command: " << std::endl;
                    }}}
                    else if(choice == "/status" || choice == "/Status" || choice == "status" || choice == "Status"){
                            std::cout << R"(here is some commands you can use:
command to change your status: /changestat
command to see your status: /seestat)" << std::endl;
                            std::cin >> ChoiceInStat;
                            if(ChoiceInStat == "/changestat" || ChoiceInStat == "/Changestat" || ChoiceInStat == "changestat" || ChoiceInStat == "Changestat"){
                                std::cout << "we will ask you some questions:" << std::endl;
                                std::cout << "what is your vibe today?:" << std::endl;
                                std::getline(std::cin >> std::ws, vibe);
                                std::cout << "gotcha! next question is what your mood today?" << std::endl;
                                std::getline(std::cin >> std::ws, mood);
                                std::cout << "gotcha! next question is what your hardware today?" << std::endl;
                                std::getline(std::cin >> std::ws, hardware);
                                std::cout << "gotcha! next question is what your health status today?" << std::endl;
                                std::getline(std::cin >> std::ws, health);
                                std::cout << "anything other?:" << std::endl;
                                std::getline(std::cin >> std::ws, other);
                                saveData(nickname, notes, vibe, mood, hardware, health, other, fuckmoney, debt);
                                std::cout << "your status was refreshed!" << std::endl;
                                std::cout
        << "--------------------------------------------------------------------\n"
        << "write next command: " << std::endl;
                                }
                            else if (ChoiceInStat == "/seestat" || ChoiceInStat == "/Seestat" || ChoiceInStat == "seestat" || ChoiceInStat == "Seestat"){
                                std::cout << "your vibe is \"" << vibe << "\"" << std::endl;
                                std::cout << "your mood is \"" << mood << "\"" << std::endl;
                                std::cout << "your hardware is \"" << hardware << "\"" << std::endl;
                                std::cout << "your health status is \"" << health << "\"" << std::endl;
                                std::cout << "other things are \"" << other << "\"" << std::endl;
                                std::cout
        << "--------------------------------------------------------------------\n"
        << "write next command: " << std::endl;
    }}
    else if(choice == "/neofetch" || choice == "/Neofetch" || choice == "neofetch" || choice == "Neofetch"){
        std::cout << R"(
███╗   ██╗███╗   ███╗████████╗
████╗  ██║████╗ ████║╚══██╔══╝
██╔██╗ ██║██╔████╔██║   ██║
██║╚██╗██║██║╚██╔╝██║   ██║
██║ ╚████║██║ ╚═╝ ██║   ██║OS
╚═╝  ╚═══╝╚═╝     ╚═╝   ╚═╝)" << std::endl;
       std::cout << "NmT_OS @ " << nickname << ":" << std::endl;
       std::cout << "OS: NmT_OS" << std::endl;
       std::cout << "kernel: moonix" << std::endl;
       std::cout << "mood: \"" << mood << "\"" << std::endl;
       std::cout << "vibe: \"" << vibe << "\"" << std::endl;
       std::cout << "hardware: \"" << hardware << "\"" << std::endl;
       std::cout << "health status \"" << health << "\"" << std::endl;
       std::cout << "other things \"" << other << "\"" << std::endl;
       std::cout
        << "--------------------------------------------------------------------\n"
        << "write next command: " << std::endl;
    }
    else if(choice == "/back" || choice == "/Back" || choice == "back" || choice == "Back"){
            system("cls");
            std::cout << R"(
welcome to NmT_OS! here is some commands you can use:
normal commands:
command to open notes: /notes
command to open account: /me
command to open neofetch: /neofetch
command to open cipher: /cipher
command to open calculator: /calculate
command to open status: /status

main commands:
command to shutdown PC: /shutdown
command to reboot PC: /reboot
command to exit this OS: /exit
command to clean and show menu: /back)" << std::endl;
        }
        else {
            std::cout << "Error: Unknown command! Type /back to see the menu." << std::endl;
            std::cout << "--------------------------------------------------------------------\n";
        }
}
    return 0;
    }
