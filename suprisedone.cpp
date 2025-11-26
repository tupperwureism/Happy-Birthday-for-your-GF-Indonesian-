// surprise_song.cpp
// Compile: g++ -std=c++17 surprise_song.cpp -o surprise_song.exe
// Run (PowerShell): .\surprise_song.exe

#include <iostream>
#include <thread>
#include <chrono>
#include <vector>
#include <utility>
#include <windows.h>

using namespace std;

// --- melody (Beep) ---
const int G4 = 392;
const int A4 = 440;
const int B4 = 494;
const int C5 = 523;
const int D5 = 587;
const int E5 = 659;
const int F5 = 698;
const int G5 = 784;

void play_melody() {
    const vector<pair<int,int>> melody = {
        {G4,  300}, {G4, 150}, {A4, 450}, {G4, 450}, {C5, 450}, {B4, 900},
        {G4,  300}, {G4, 150}, {A4, 450}, {G4, 450}, {D5, 450}, {C5, 900},
        {G4,  300}, {G4, 150}, {G5, 450}, {E5, 450}, {C5, 450}, {B4, 450}, {A4, 900},
        {F5,  300}, {F5, 150}, {E5, 450}, {C5, 450}, {D5, 450}, {C5, 900}
    };

    for (auto &p : melody) {
        int freq = p.first;
        int dur  = p.second;
        if (freq > 0) {
            Beep(freq, dur); // Windows API
        } else {
            std::this_thread::sleep_for(std::chrono::milliseconds(dur));
        }
        std::this_thread::sleep_for(std::chrono::milliseconds(50));
    }
}

// --- enable ANSI colors on Windows console (VT processing) ---
void enable_ansi_colors() {
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    if (hOut == INVALID_HANDLE_VALUE) return;
    DWORD dwMode = 0;
    if (!GetConsoleMode(hOut, &dwMode)) return;
    dwMode |= ENABLE_VIRTUAL_TERMINAL_PROCESSING;
    SetConsoleMode(hOut, dwMode);
}

int main() {
    enable_ansi_colors();

    // ASCII art lines
    const char* art[] = {
        "                                                                                          ",
        "              _   _   ___   ___  ___  _   _     ___  @  ____  _____  _   _  ___    ___   _   _        ",
        "             | |_| | /    \\| __\\| __\\| |_| |   | - \\ _ |    \\|_   _|| | | ||   \\  /   \\ | |_| |     ",
        "             |  _  ||  _  ||  _/|  _/|__   |   | __/| || __ /  | |  | |_| || __ ||  _  ||__   |    ",
        "             | | | || | | || |  | |   __|  |   | - \\| || |\\ \\  | |  | | | ||    || | | | __|  |     ",
        "             |_| |_||_| |_||_|  |_|  |_____|   |___/|_||_| \\_\\ |_|  |_| |_||___/ |_| |_||_____|   ",
        "              __                             _____       ___    ___      ___    ___      _  _",
        "             / /   ___  _   _   ___  _____  / __  |     /   \\  /   \\    /   \\  /   \\    | || | ",
        "            | |   /   || |_| | /   || ___ \\ \\__   |    |     \\/     |  |     \\/     |   | || | ", 
        "             \\ \\ | __ ||__   || __ || | | |    \\  |     \\           /   \\           /   | || |  ",
        "              | ||    | __|  ||    || | | | ___/  |      \\         /     \\         /    | || | ",
        "             /_/  \\___||_____| \\___||_| |_||_____/        \\       /       \\       /     |_||_|   ",
        "                                                           \\_____/         \\_____/       @  @  ",
    };

    // start music in background
    thread musicThread(play_melody);

    // print art with pauses
    for (const char* line : art) {
        cout << "\033[31m" << line << "\033[0m" << endl; // red
        std::this_thread::sleep_for(std::chrono::milliseconds(800)); // tempo teks
    }

    cout << endl << "\033[32m"
         << "                      Selamat ulang tahun bububb, semoga terus bahagia dan amin doa doanya!! "
         << "\033[0m" << endl;
    std::this_thread::sleep_for(std::chrono::milliseconds(1500));
    cout << "\033[32m"
         << "                             (btw semoga seneng ye walaupun kodingannya gini doang hehe)"
         << "\033[0m" << endl;

    // wait until music finished
    if (musicThread.joinable()) musicThread.join();

    return 0;
}
