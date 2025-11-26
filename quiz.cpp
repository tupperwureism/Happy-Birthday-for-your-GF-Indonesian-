#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <windows.h>
using namespace std;

int main() {
    string jawab;
    int skor = 0;

    cout << "                                           ======= Quiz Spesial Ulang Tahun =======" << endl;
    Sleep(2000);
    cout << "                                                     jawab yang bener ye" << endl << endl;
    Sleep(2000);
    cout << "note: jawab tanpa kapital dan jangan typo yaa " << endl << endl;
    Sleep(2000);
    cout << "1. acara apa yang pertama mempertemukan kita?? ";
    getline(cin, jawab);
    if (jawab == "Pendikar" || jawab == "pendikar") skor++;
    Sleep(3000);
    cout << "2. di organisasi apa kita pertama pelayanan bareng? ";
    getline(cin, jawab);
    if (jawab == "pmk" || jawab == "PMK") skor++;
    Sleep(3000);
    cout << "3. di gereja mana kita pertama kali ngedate? ";
    getline(cin, jawab);
    if (jawab == "gereja blenduk" || jawab == "blenduk") skor++;
    Sleep(3000);
    cout << "4. buah apa yg pertama kali aku pernah kasih ke kamu? ";
    getline(cin, jawab);
    if (jawab == "Jeruk" || jawab == "jeruk") skor++;
    Sleep(3000);
    cout << "5. tempat pertama ultahmu dirayain yang ada akunya? ";
    getline(cin, jawab);
    if (jawab == "Parjo" || jawab == "parjo") skor++;
    Sleep(3000);
    cout << "6. gereja tempat kita nyumbang lagu pas natal kemaren?? ";
    getline(cin, jawab);
    if (jawab == "GBI Banyumanik" || jawab == "gbi banyumanik") skor++;
    Sleep(3000);
    if (skor < 6){
        cout << "yah salah salah njir. ngulang sana gihh" << endl;
        return 0;
    }
    cout << "bolehlah. kamu dah lulus matkul sejarah." << endl;
    Sleep(2000);
    cout << "sekarang coba yang sepele sepele ye" << endl;
    Sleep(2000);
    cout << "7. nama second ku apa? ";
    getline(cin, jawab);
    if (jawab == "klaudeuis") skor++;
    Sleep(3000);
    cout << "8. merek minuman yang kusuka tapi kamu marain klo minum terus? ";
    getline(cin, jawab);
    if (jawab == "oriteh" || jawab == "Oriteh") skor++;
    Sleep(3000);
    cout << "9. kalo dingin aku suka minum apa?? ";
    getline(cin, jawab);
    if (jawab == "jahe susu" || jawab == "Jahe susu" || jawab == "Jahe Susu") skor++;
    Sleep(3000);
    cout << "10. genre musik kesukaanku selain jazz??? ";
    getline(cin, jawab);
    if (jawab == "gospel" || jawab == "Gospel") skor++;
    Sleep(3000);
    cout << "11. lagu di konser dipor yang akunya solo piano apa?? ";
    getline(cin, jawab);
    if (jawab == "la festin" || jawab == "La Festin" || jawab == "anyone can cook" || jawab == "Anyone Can Cook") skor++;
    Sleep(3000);
    cout << endl << "Skor kamu: " << skor << "/11" << endl;
    Sleep(2000);
    if (skor < 11) {
        cout << "kok kamu gatau sih bi, nyesek aku" << endl;
        return 0;  
    }
    else{
        const char* art[] = {
            "                               horee, kamu emang bububku yang asli ",
            "                                      ini kejutan buat kamuu",
        };
        for (const char* line : art) {
        cout << "\033[94m" << line << "\033[0m" << endl;
        this_thread::sleep_for(chrono::milliseconds(3000));
    }
        // cout << "iyey, kamu emang bububku yang asli " << endl;
        // cout << "ini kejutannyaaaa" << endl;
        system("suprisedone.exe"); // jalankan program ucapan
        return 0;
    }


    // cout << endl << "Selamat ulang tahun untuk pacarku tercinta!" << endl;
    // cout << "Semoga hari-harimu selalu penuh kebahagiaan dan cinta." << endl;

}