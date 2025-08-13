#include<iostream>
#include <vector>
using namespace std;
void awal(){
   
    cout<<"=============================\n";
    cout<<"HANGMAN : TEBAK KATA BANG\n";
    cout<<"=============================\n";
    cout<<"intruksi selamatkan temanmu dari bunuh diri dengan menebak huruf kata tersebut\n ";

}
void tampilan_jikasalah(int jikasalah){
 if (jikasalah==0){
    cout<<"  +---+ \n";
    cout<<"  |   | \n";
    cout<<"      | \n";
    cout<<"      | \n";
    cout<<"      | \n";
    cout<<"      | \n";
    cout<<" ========= \n";
 } else if (jikasalah==1){
    cout<<"  +---+ \n";
    cout<<"  |   | \n";
    cout<<"  O   | \n";
    cout<<"      | \n";
    cout<<"      | \n";
    cout<<"      | \n";
    cout<<" ========= \n";
 }else if (jikasalah==2){
    cout<<"  +---+ \n";
    cout<<"  |   | \n";
    cout<<"  O   | \n";
    cout<<"  |   | \n";
    cout<<"      | \n";
    cout<<"      | \n";
    cout<<" ========= \n";
 }else if (jikasalah==3){
    cout<<"  +---+ \n";
    cout<<"  |   | \n";
    cout<<"  O   | \n";
    cout<<" /|   | \n";
    cout<<"      | \n";
    cout<<"      | \n";
    cout<<" ========= \n";
 }else if(jikasalah==4) {
    cout<<"  +---+ \n";
    cout<<"  |   | \n";
    cout<<"  O   | \n";
    cout<<" /|\\  | \n";
    cout<<"      | \n";
    cout<<"      | \n";
    cout<<" ========= \n";
 }else if(jikasalah==5){
    cout<<"  +---+ \n";
    cout<<"  |   | \n";
    cout<<"  O   | \n";
    cout<<" /|\\  | \n";
    cout<<" /    | \n";
    cout<<"      | \n";
    cout<<" ========= \n";
 }else if(jikasalah==6){
    cout<<"  +---+ \n";
    cout<<"  |   | \n";
    cout<<"  O   | \n";
    cout<<" /|\\  | \n";
    cout<<" / \\  | \n";
    cout<<"      | \n";
    cout<<" ========= \n";

 }else if (jikasalah==7){
   cout<<"  +---+ \n";
   cout<<"  |   | \n";
   cout<<" [X]  | \n";
   cout<<" /|\\  | \n";
   cout<<" / \\  | \n";
    cout<<"      | \n";
   cout<<" ========= \n";

 }else if (jikasalah==8){
   cout<<"  +---+ \n";
   cout<<"  |   | \n";
   cout<<" [X]  | \n";

   cout<<" /|\\  | \n";
   cout<<" / \\  | \n";
    cout<<"      | \n";
   cout<<" ========= \n";


}else if (jikasalah==9){
   cout<<"  +---+ \n";
   cout<<"  |   | \n";
   cout<<" [X]  | \n";


   cout<<" /|\\  | \n";
   cout<<" / \\  | \n";
    cout<<"      | \n";
   cout<<" ========= \n";


}else {
    cout<<"  +---+ \n";
   cout<<"  |   | \n";
   cout<<" [X]  | \n";



   cout<<" /|\\  | \n";
   cout<<" / \\  | \n";
    cout<<"      | \n";
   cout<<" ========= \n";
   cout<<"NASIB DIA SUDAH BERAKHIR\n";
}
}
void status_jawaban(vector<char> jawabansalah,string jawaban){
    cout<<"the last jawaban kamu yang salah:\n";
    for (int i = 0;i<jawabansalah.size();i++){
        cout<<jawabansalah[i]<<" ";
    }
    cout<<"\n\n Tebak Kata: \n";

    for (int i = 0; i<jawaban.size(); i++){
        cout<<jawaban[i]<<" ";
    }
}

void akhirGame(string jawaban, string kata_rahasia){
    if (jawaban==kata_rahasia){
        cout<<"ASIK KAMU GG,KAMU TELAH MENYELAMATKAN TEMANMU,KAMU TELAH MENJADI SUPER HERO!!\n";
        cout<<"congratss yaa!\n";
    }
    else 
    {
        system("cls"); 
        cout<<"  +---+ \n";
      cout<<"  |   | \n";
      cout<<" [X]  | \n";



      cout<<" /|\\  | \n";
      cout<<" / \\  | \n";
    cout<<"      | \n";
   cout<<" ========= \n";
   cout<<"NASIB DIA SUDAH BERAKHIR\n";
        cout<<"kamu ga solid, temanmu sudah digantung\n";
        
       }
}
int main (){




   
   awal();

   int level;
   cout<<"Mau level berapa? \n";
   cin>>level;
   string clue, kata_rahasia;

   switch (level){
      case 1 :  
         clue ="orang ini paling kece di kelas";
         kata_rahasia="PAIT_MEWING";
         break;
      case 2 :  
         clue="Aku termasuk dalam cabang ilmu yang lagi naik daun banget.";
         kata_rahasia="AI";
         break;
      
      case 3 :  
         clue="-Aku bisa menyimpan banyak nilai,Tapi semua nilainya berurutan dan bisa diakses pakai indeks. ";
         kata_rahasia="Array";
         break;
      
      default:
         break;
   }

   cout<<"clue: "<<clue<<endl;
  
   string jawab = "";
   for (int i = 0; i < kata_rahasia.length(); i++) {
      if (kata_rahasia[i] == '_') {
         jawab += '_'; 
      } else {
         jawab += '_'; 
      }
   }

   int jikasalah=0;
   vector<char>jawabansalah;
   bool tebakan=false;
   char jawaban;

   while  (jawab!=kata_rahasia && jikasalah<=kata_rahasia.length()){

    tampilan_jikasalah(jikasalah);
    status_jawaban(jawabansalah, jawab);
    cout<<"\n\nMasukann jawabanmu:";
    cin>>jawaban;
    for (int i = 0; i<kata_rahasia.size();i++){
        if (jawaban==kata_rahasia[i]){
            jawab[i]=jawaban;
            tebakan=true;
        }
    }
   if (tebakan){
    system("cls");
    cout<<"\nYeay Benar!\n";
   
    } else {
        system("cls");
        cout<<"\n Jawaban Kamu Salah Ey!\n";
        jawabansalah.push_back(jawaban);
        jikasalah++;
    }
   tebakan=false;
}
 akhirGame(jawab,kata_rahasia);
   return 0;
}
    