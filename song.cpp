// happy_beep.cpp
// Compile: g++ happy_beep.cpp -o happy_beep.exe   (MinGW) 
// Atau buat project di Visual Studio dan compile.
#include <iostream>
#include <windows.h>
#include <vector>
#include <utility>
#include <thread>

// Frequencies (Hz) - standar terdekat
const int G4 = 392;
const int A4 = 440;
const int B4 = 494;
const int C5 = 523;
const int D5 = 587;
const int E5 = 659;
const int F5 = 698;
const int G5 = 784;

int main() {
    // Unit durasi (ms). Kamu bisa ubah ini untuk mempercepat atau memperlambat lagu.
    const int unit = 300; // satu ketukan = 300 ms

    // Contoh perhitungan singkat:
    // 1 * unit = 1 * 300 = 300 ms
    // 0.5 * unit = 0.5 * 300 = 150 ms
    // 1.5 * unit = 1.5 * 300 = 450 ms
    // 3 * unit = 3 * 300 = 900 ms

    // Melody: pasangan (frekuensi, durasi_ms)
    std::vector<std::pair<int,int>> melody = {
        {G4,  300}, {G4, 150}, {A4, 450}, {G4, 450}, {C5, 450}, {B4, 900}, // "Happy birthday to you"
        {G4,  300}, {G4, 150}, {A4, 450}, {G4, 450}, {D5, 450}, {C5, 900}, // "Happy birthday to you"
        {G4,  300}, {G4, 150}, {G5, 450}, {E5, 450}, {C5, 450}, {B4, 450}, {A4, 900}, // "Happy birthday dear [name]"
        {F5,  300}, {F5, 150}, {E5, 450}, {C5, 450}, {D5, 450}, {C5, 900}  // "Happy birthday to you"
    };

    for (auto &p : melody) {
        int freq = p.first;
        int dur  = p.second;
        if (freq > 0) {
            Beep(freq, dur);         // mainkan nada
        } else {
            Sleep(dur);              // jeda (istirahat)
        }
        std::this_thread::sleep_for(std::chrono::milliseconds(50)); // kecil jeda antar-notes
    }

    return 0;
}
