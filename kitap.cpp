#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Kitap {
    int id;
    string ad;
    string yazar;
    bool oduncMu;
    string kimde;
};

int main() {
    vector<Kitap> kitaplar;

    kitaplar.push_back({1, "1984", "George Orwell", false, ""});
    kitaplar.push_back({2, "Kurk Mantolu Madonna", "Sabahattin Ali", false, ""});
    kitaplar.push_back({3, "Sefiller", "Victor Hugo", false, ""});
    kitaplar.push_back({4, "Simyaci", "Paulo Coelho", false, ""});

    int sonId = 5;
    int secim;

    while (true) {
        cout << "\n--- KUTUPHANE ---\n";
        cout << "1. Listele\n";
        cout << "2. Kitap Ekle\n";
        cout << "3. Odunc Ver\n";
        cout << "4. Iade Al\n";
        cout << "5. Sil\n";
        cout << "0. Cikis\n";
        cout << "Seciminiz: ";
        cin >> secim;
        cin.ignore();

        if (secim == 0) {
            break;
        }

        switch (secim) {
            case 1: {
                cout << "\nKitap Listesi:\n";
                for (int i = 0; i < kitaplar.size(); i++) {
                    cout << kitaplar[i].id << " - " << kitaplar[i].ad << " (" << kitaplar[i].yazar << ")";
                    if (kitaplar[i].oduncMu) {
                        cout << " - [Oduncte: " << kitaplar[i].kimde << "]\n";
                    } else {
                        cout << " - [Rafta]\n";
                    }
                }
                break;
            }

            case 2: {
                Kitap yeniKitap;
                yeniKitap.id = sonId;
                sonId++;
                yeniKitap.oduncMu = false;
                yeniKitap.kimde = "";

                cout << "Kitap adi: ";
                getline(cin, yeniKitap.ad);

                cout << "Yazar adi: ";
                getline(cin, yeniKitap.yazar);

                kitaplar.push_back(yeniKitap);
                cout << "Kitap eklendi.\n";
                break;
            }

            case 3: {
                int arananId;
                cout << "Odunc verilecek kitap ID: ";
                cin >> arananId;
                cin.ignore();

                bool bulundu = false;
                for (int i = 0; i < kitaplar.size(); i++) {
                    if (kitaplar[i].id == arananId) {
                        bulundu = true;
                        if (kitaplar[i].oduncMu) {
                            cout << "Bu kitap zaten " << kitaplar[i].kimde << " adli kiside.\n";
                        } else {
                            cout << "Kime verilecek: ";
                            getline(cin, kitaplar[i].kimde);
                            kitaplar[i].oduncMu = true;
                            cout << "Odunc verildi.\n";
                        }
                        break;
                    }
                }
                if (!bulundu) {
                    cout << "Bu ID ile kitap bulunamadi.\n";
                }
                break;
            }

            case 4: {
                int arananId;
                cout << "Iade edilecek kitap ID: ";
                cin >> arananId;

                bool bulundu = false;
                for (int i = 0; i < kitaplar.size(); i++) {
                    if (kitaplar[i].id == arananId) {
                        bulundu = true;
                        if (kitaplar[i].oduncMu) {
                            kitaplar[i].oduncMu = false;
                            kitaplar[i].kimde = "";
                            cout << "Kitap iade alindi.\n";
                        } else {
                            cout << "Bu kitap zaten rafta.\n";
                        }
                        break;
                    }
                }
                if (!bulundu) {
                    cout << "Kitap bulunamadi.\n";
                }
                break;
            }

            case 5: {
                int silinecekId;
                cout << "Silinecek kitap ID: ";
                cin >> silinecekId;

                bool silindi = false;
                for (int i = 0; i < kitaplar.size(); i++) {
                    if (kitaplar[i].id == silinecekId) {
                        kitaplar.erase(kitaplar.begin() + i);
                        cout << "Kitap silindi.\n";
                        silindi = true;
                        break;
                    }
                }
                if (!silindi) {
                    cout << "ID bulunamadi.\n";
                }
                break;
            }

            default:
                cout << "Hatali secim yaptiniz.\n";
                break;
        }
    }

    return 0;
}