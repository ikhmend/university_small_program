#include <iostream>
#include <cstring>
using namespace std;
class Hicheel; //uridchilj zarlahgui bol oyutan classiin hicheeliig hadgalah massiw aldaa zaana
class Bagsh;
class Oyutan{
private:
    int oId;
    char*name;
    float dun;
    Hicheel*hicheeluud[20]; // Hicheel classiin objectuudiin haygiig hadgalah zaagch massiw
    int hicheelCnt; //burtgeltei hicheeliin toog hadgalna
    static int niitOyutan; //Niit heden oyutan object uusgesniig haruulna
public:
    Oyutan();
    Oyutan(int id,const char*ner,float golch);
    void setId(int id);//dugaar onooh
    int getId();//dugaar avah
    void setNer(const char*ner);//ner onooh
    const char*getNer();//ner avah
    void setDun(float golch);//dun onooh
    float getDun();//dun avah
    bool hicheelBaigaaEsekh(Hicheel*h);//hicheel davhardal shalgah
    void addHicheel(Hicheel*h);//hicheel jagsaaltad nemeh
    void showHicheel();//uzej bui hicheel haruulah
    void showData();//oyutnii medeelel haruulah
    static int getNiitOyutan();//niit oyutan avah
    ~Oyutan();
};
class Hicheel{
private:
    int hId;
    char*name;
    char*tenhim;
    int credit;
    Oyutan*students[100];
    int studentCnt;
    Bagsh*bagshnar[10];
    int bagshCnt;
    int irts[100][2][16]; //[100]-niit hicheeld suuh oyutnii bagtaamj, [2]-lekts, seminariig ylgana, [16]-hicheeliin uliraliin 16 doloo honogiig iltgene
    static int niitHicheel; //niit heden hicheel burtgesniig haruulna
public:
    Hicheel();
    Hicheel(int id,const char*ner,const char*tenhimNer,int cre);
    void setId(int id);//dugaar onooh
    int getId();//dugaar avah
    void setNer(const char*ner);//ner onooh
    const char*getName();//ner avah
    void setTenhim(const char*tenhimNer);//tenhim onooh
    const char*getTenhim();//tenhim avah
    void setCre(int cre);//credit onooh
    int getCre();//credit avah
    bool oyutanBaigaaEsekh(Oyutan*o);//oyutan davhardal shalgah
    void addStudent(Oyutan*o);//oyutan jagsaaltad nemeh
    void showStudents();//oyutnuud haruulah
    bool bagshBaigaaEsekh(Bagsh*b);//bagsh davhardal shalgah
    void addBagsh(Bagsh*b);//bagsh jagsaaltad nemeh
    void showBagsh();//bagsh nar haruulah
    int getStudentIndexById(int oyutanId);//oyutnii index oloh
    void irtBurtgeh(int oyutanId,int turul,int dolooHonog,int tuluw);//irts burtgeh
    void irtsHaruulah();//niit irts haruulah
    void irtsHaruulahOyutnaar(int oyutanId);//neg oyutnii irts haruulah
    void showData();//hicheeliin medeelel haruulah
    static int getNiitHicheel();//niit hicheel avah
    ~Hicheel();
};
class Bagsh{
private:
    int bId;
    char*name;
    char*tenhim;
    Hicheel*hicheeluud[10]; //tuhain bagshiin zaadag 10 hurtelh hicheeliin objectiin haygiig hadgalah massiw
    int hicheelCnt;
    static int niitBagsh;
public:
    Bagsh();
    Bagsh(int id,const char*ner,const char*tenhimNer);
    void setId(int id);//dugaar onooh
    int getId();//dugaar avah
    void setNer(const char*ner);//ner onooh
    const char*getName();//ner avah
    void setTenhim(const char*tenhimNer);//tenhim onooh
    const char*getTenhim();//tenhim avah
    bool hicheelBaigaaEsekh(Hicheel*h);//hicheel davhardal shalgah
    void addHicheel(Hicheel*h);//hicheel jagsaaltad nemeh
    void showHicheel();//zaaj bui hicheel haruulah
    bool zaadagEsekh(Hicheel*h);//zaadag esehiig shalgah
    void showData();//bagshiin medeelel haruulah
    static int getNiitBagsh();//niit bagsh avah
    ~Bagsh();
};
int Oyutan::niitOyutan=0; //program ehlehed buh static functionuud 0 baina
int Hicheel::niitHicheel=0;
int Bagsh::niitBagsh=0;
Oyutan::Oyutan(){//anhdagch baiguulagch
    oId=0;
    name=new char[1];
    strcpy(name,"");
    dun=0;
    hicheelCnt=0;
    for(int i=0;i<20;i++){
        hicheeluud[i]=NULL;
    }
}
Oyutan::Oyutan(int id,const char*ner,float golch){//parametrt baiguulagch
    oId=id;
    name=new char[strlen(ner)+1];
    strcpy(name,ner);
    dun=golch;
    hicheelCnt=0;
    for(int i=0;i<20;i++){
        hicheeluud[i]=NULL;
    }
    niitOyutan++;
}
void Oyutan::setId(int id){//dugaar onooh
    oId=id;
}
int Oyutan::getId(){//dugaar avah
    return oId;
}
void Oyutan::setNer(const char*ner){//ner onooh
    delete[]name;
    name=new char[strlen(ner)+1];
    strcpy(name,ner);
}
const char*Oyutan::getNer(){//ner avah
    return name;
}
void Oyutan::setDun(float golch){//dun onooh
    dun=golch;
}
float Oyutan::getDun(){//dun avah
    return dun;
}
bool Oyutan::hicheelBaigaaEsekh(Hicheel*h){//hicheel davhardal shalgah
    for(int i=0;i<hicheelCnt;i++){
        if(hicheeluud[i]==h){
            return true;
        }
    }
    return false;
}
void Oyutan::addHicheel(Hicheel*h){//hicheel jagsaaltad nemeh
    if(hicheelCnt>=20){
        cout<<"Oyutand iluu hicheel nemeh bolomjgui."<<endl;
        return;
    }
    if(hicheelBaigaaEsekh(h)){
        return;
    }
    hicheeluud[hicheelCnt]=h; //hicheeliin haygiig massiwt hadgalna
    hicheelCnt++;
}
void Oyutan::showHicheel(){//uzej bui hicheel haruulah
    if(hicheelCnt==0){
        cout<<"Burtgegdsun hicheel alga."<<endl;
        return;
    }
    for(int i=0;i<hicheelCnt;i++){
        cout<<i+1<<". "<<hicheeluud[i]->getId()<<" - "<<hicheeluud[i]->getName()<<endl;
    }
}
void Oyutan::showData(){//oyutnii medeelel haruulah
    cout<<"Oyutan ID: "<<oId<<endl;
    cout<<"Ner: "<<name<<endl;
    cout<<"Dun: "<<dun<<endl;
    cout<<"Uzej bui hicheeluud:"<<endl;
    showHicheel();
}
int Oyutan::getNiitOyutan(){//niit oyutan avah
    return niitOyutan;
}
Oyutan::~Oyutan(){//ustgagch
    delete[]name;
}
Hicheel::Hicheel(){//anhdagch baiguulagch
    hId=0;
    name=new char[1];
    strcpy(name,"");
    tenhim=new char[1];
    strcpy(tenhim,"");
    credit=0;
    studentCnt=0;
    bagshCnt=0;
    for(int i=0;i<100;i++){
        students[i]=NULL;
        for(int j=0;j<2;j++){
            for(int k=0;k<16;k++){
                irts[i][j][k]=-1;
            }
        }
    }
    for(int i=0;i<10;i++){
        bagshnar[i]=NULL;
    }
}
Hicheel::Hicheel(int id,const char*ner,const char*tenhimNer,int cre){//parametrt baiguulagch
    hId=id;
    name=new char[strlen(ner)+1];
    strcpy(name,ner);
    tenhim=new char[strlen(tenhimNer)+1];
    strcpy(tenhim,tenhimNer);
    credit=cre;
    studentCnt=0;
    bagshCnt=0;
    for(int i=0;i<100;i++){
        students[i]=NULL;
        for(int j=0;j<2;j++){
            for(int k=0;k<16;k++){
                irts[i][j][k]=-1;
            }
        }
    }
    for(int i=0;i<10;i++){
        bagshnar[i]=NULL;
    }
    niitHicheel++;
}
void Hicheel::setId(int id){//dugaar onooh
    hId=id;
}
int Hicheel::getId(){//dugaar avah
    return hId;
}
void Hicheel::setNer(const char*ner){//ner onooh
    delete[]name;
    name=new char[strlen(ner)+1];
    strcpy(name,ner);
}
const char*Hicheel::getName(){//ner avah
    return name;
}
void Hicheel::setTenhim(const char*tenhimNer){//tenhim onooh
    delete[]tenhim;
    tenhim=new char[strlen(tenhimNer)+1];
    strcpy(tenhim,tenhimNer);
}
const char*Hicheel::getTenhim(){//tenhim avah
    return tenhim;
}
void Hicheel::setCre(int cre){//credit onooh
    credit=cre;
}
int Hicheel::getCre(){//credit avah
    return credit;
}
bool Hicheel::oyutanBaigaaEsekh(Oyutan*o){//oyutan davhardal shalgah
    for(int i=0;i<studentCnt;i++){
        if(students[i]==o){
            return true;
        }
    }
    return false;
}
void Hicheel::addStudent(Oyutan*o){//oyutan jagsaaltad nemeh
    if(studentCnt>=100){
        cout<<"Hicheeliin bagtaamj duursen."<<endl;
        return;
    }
    if(oyutanBaigaaEsekh(o)){
        return;
    }
    students[studentCnt]=o;
    for(int j=0;j<2;j++){
        for(int k=0;k<16;k++){
            irts[studentCnt][j][k]=-1;
        }
    }
    studentCnt++;
}
void Hicheel::showStudents(){//oyutnuud haruulah
    if(studentCnt==0){
        cout<<"Oyutan alga."<<endl;
        return;
    }
    for(int i=0;i<studentCnt;i++){
        cout<<i+1<<". "<<students[i]->getId()<<" - "<<students[i]->getNer()<<endl;
    }
}
bool Hicheel::bagshBaigaaEsekh(Bagsh*b){//bagsh davhardal shalgah
    for(int i=0;i<bagshCnt;i++){
        if(bagshnar[i]==b){
            return true;
        }
    }
    return false;
}
void Hicheel::addBagsh(Bagsh*b){//bagsh jagsaaltad nemeh
    if(bagshCnt>=10){
        cout<<"Bagsh nemeh bolomjgui."<<endl;
        return;
    }
    if(bagshBaigaaEsekh(b)){
        return;
    }
    bagshnar[bagshCnt]=b;
    bagshCnt++;
}
void Hicheel::showBagsh(){//bagsh nar haruulah
    if(bagshCnt==0){
        cout<<"Bagsh alga."<<endl;
        return;
    }
    for(int i=0;i<bagshCnt;i++){
        cout<<i+1<<". "<<bagshnar[i]->getId()<<" - "<<bagshnar[i]->getName()<<endl;
    }
}
int Hicheel::getStudentIndexById(int oyutanId){//oyutnii index oloh
    for(int i=0;i<studentCnt;i++){
        if(students[i]->getId()==oyutanId){
            return i;
        }
    }
    return -1;
}
void Hicheel::irtBurtgeh(int oyutanId,int turul,int dolooHonog,int tuluw){//irts burtgeh
    int row=getStudentIndexById(oyutanId);
    if(row==-1){
        cout<<"Oyutan ene hicheeld burtgelgui baina."<<endl;
        return;
    }
    if(turul<0||turul>1){
        cout<<"Buruu turul.0-lekts,1-seminar."<<endl;
        return;
    }
    if(dolooHonog<1||dolooHonog>16){
        cout<<"Buruu doloo honog.1-16 baina."<<endl;
        return;
    }
    if(tuluw<0||tuluw>4){
        cout<<"Buruu tuluw.0-irsen,1-uwchtei,2-tasalsan,3-chuluutei,4-hotsorson."<<endl;
        return;
    }
    irts[row][turul][dolooHonog-1]=tuluw; //row- tuhain oyutan students massiwiin hed deh bairlald baigaag zaana
    cout<<"Irts amjilttai burtgegdlee."<<endl;
}
void Hicheel::irtsHaruulah(){//niit irts haruulah
    if(studentCnt==0){
        cout<<"Oyutan alga."<<endl;
        return;
    }
    for(int i=0;i<studentCnt;i++){
        int irsen=0,uwchtei=0,tasalsan=0,chuluutei=0,hotsorson=0;
        for(int j=0;j<2;j++){
            for(int k=0;k<16;k++){
                if(irts[i][j][k]==0)irsen++;
                else if(irts[i][j][k]==1)uwchtei++;
                else if(irts[i][j][k]==2)tasalsan++;
                else if(irts[i][j][k]==3)chuluutei++;
                else if(irts[i][j][k]==4)hotsorson++;
            }
        }
        cout<<"Oyutan: "<<students[i]->getId()<<" - "<<students[i]->getNer()<<endl;
        cout<<"Irsen: "<<irsen<<endl;
        cout<<"Uwchtei: "<<uwchtei<<endl;
        cout<<"Tasalsan: "<<tasalsan<<endl;
        cout<<"Chuluutei: "<<chuluutei<<endl;
        cout<<"Hotsorson: "<<hotsorson<<endl;
    }
}
void Hicheel::irtsHaruulahOyutnaar(int oyutanId){//neg oyutnii irts haruulah
    int i=getStudentIndexById(oyutanId);
    if(i==-1){
        cout<<"Oyutan oldsongui."<<endl;
        return;
    }
    int irsen=0,uwchtei=0,tasalsan=0,chuluutei=0,hotsorson=0;
    int lektsIrsen=0,lektsUwchtei=0,lektsTasalsan=0,lektsChuluutei=0,lektsHotsorson=0;
    int semIrsen=0,semUwchtei=0,semTasalsan=0,semChuluutei=0,semHotsorson=0;
    for(int k=0;k<16;k++){
        if(irts[i][0][k]==0){irsen++;lektsIrsen++;}
        else if(irts[i][0][k]==1){uwchtei++;lektsUwchtei++;}
        else if(irts[i][0][k]==2){tasalsan++;lektsTasalsan++;}
        else if(irts[i][0][k]==3){chuluutei++;lektsChuluutei++;}
        else if(irts[i][0][k]==4){hotsorson++;lektsHotsorson++;}
    }
    for(int k=0;k<16;k++){
        if(irts[i][1][k]==0){irsen++;semIrsen++;}
        else if(irts[i][1][k]==1){uwchtei++;semUwchtei++;}
        else if(irts[i][1][k]==2){tasalsan++;semTasalsan++;}
        else if(irts[i][1][k]==3){chuluutei++;semChuluutei++;}
        else if(irts[i][1][k]==4){hotsorson++;semHotsorson++;}
    }
    cout<<"Oyutan: "<<students[i]->getId()<<" - "<<students[i]->getNer()<<endl;
    cout<<"Niit irts:"<<endl;
    cout<<"Irsen: "<<irsen<<endl;
    cout<<"Uwchtei: "<<uwchtei<<endl;
    cout<<"Tasalsan: "<<tasalsan<<endl;
    cout<<"Chuluutei: "<<chuluutei<<endl;
    cout<<"Hotsorson: "<<hotsorson<<endl;
    cout<<"Lektsiin irts:"<<endl;
    cout<<"Irsen: "<<lektsIrsen<<endl;
    cout<<"Uwchtei: "<<lektsUwchtei<<endl;
    cout<<"Tasalsan: "<<lektsTasalsan<<endl;
    cout<<"Chuluutei: "<<lektsChuluutei<<endl;
    cout<<"Hotsorson: "<<lektsHotsorson<<endl;
    cout<<"Seminariin irts:"<<endl;
    cout<<"Irsen: "<<semIrsen<<endl;
    cout<<"Uwchtei: "<<semUwchtei<<endl;
    cout<<"Tasalsan: "<<semTasalsan<<endl;
    cout<<"Chuluutei: "<<semChuluutei<<endl;
    cout<<"Hotsorson: "<<semHotsorson<<endl;
}
void Hicheel::showData(){//hicheeliin medeelel haruulah
    cout<<"Hicheel ID: "<<hId<<endl;
    cout<<"Ner: "<<name<<endl;
    cout<<"Tenhim: "<<tenhim<<endl;
    cout<<"Credit: "<<credit<<endl;
    cout<<"16 lekts,16 seminar irtstei."<<endl;
    cout<<"Bagsh nar:"<<endl;
    showBagsh();
    cout<<"Oyutnuud:"<<endl;
    showStudents();
}
int Hicheel::getNiitHicheel(){//niit hicheel avah
    return niitHicheel;
}
Hicheel::~Hicheel(){//ustgagch
    delete[]name;
    delete[]tenhim;
}
Bagsh::Bagsh(){//anhdagch baiguulagch
    bId=0;
    name=new char[1];
    strcpy(name,"");
    tenhim=new char[1];
    strcpy(tenhim,"");
    hicheelCnt=0;
    for(int i=0;i<10;i++){
        hicheeluud[i]=NULL;
    }
}
Bagsh::Bagsh(int id,const char*ner,const char*tenhimNer){//parametrt baiguulagch
    bId=id;
    name=new char[strlen(ner)+1];
    strcpy(name,ner);
    tenhim=new char[strlen(tenhimNer)+1];
    strcpy(tenhim,tenhimNer);
    hicheelCnt=0;
    for(int i=0;i<10;i++){
        hicheeluud[i]=NULL;
    }
    niitBagsh++;
}
void Bagsh::setId(int id){//dugaar onooh
    bId=id;
}
int Bagsh::getId(){//dugaar avah
    return bId;
}
void Bagsh::setNer(const char*ner){//ner onooh
    delete[]name;
    name=new char[strlen(ner)+1];
    strcpy(name,ner);
}
const char*Bagsh::getName(){//ner avah
    return name;
}
void Bagsh::setTenhim(const char*tenhimNer){//tenhim onooh
    delete[]tenhim;
    tenhim=new char[strlen(tenhimNer)+1];
    strcpy(tenhim,tenhimNer);
}
const char*Bagsh::getTenhim(){//tenhim avah
    return tenhim;
}
bool Bagsh::hicheelBaigaaEsekh(Hicheel*h){//hicheel davhardal shalgah
    for(int i=0;i<hicheelCnt;i++){
        if(hicheeluud[i]==h){
            return true;
        }
    }
    return false;
}
void Bagsh::addHicheel(Hicheel*h){//hicheel jagsaaltad nemeh
    if(hicheelCnt>=10){
        cout<<"Zaah hicheeliin hemjee duursen."<<endl;
        return;
    }
    if(hicheelBaigaaEsekh(h)){
        return;
    }
    hicheeluud[hicheelCnt]=h;
    hicheelCnt++;
}
void Bagsh::showHicheel(){//zaaj bui hicheel haruulah
    if(hicheelCnt==0){
        cout<<"Zaaj bui hicheel alga."<<endl;
        return;
    }
    for(int i=0;i<hicheelCnt;i++){
        cout<<i+1<<". "<<hicheeluud[i]->getId()<<" - "<<hicheeluud[i]->getName()<<endl;
    }
}
bool Bagsh::zaadagEsekh(Hicheel*h){//zaadag esehiig shalgah
    for(int i=0;i<hicheelCnt;i++){
        if(hicheeluud[i]==h){
            return true;
        }
    }
    return false;
}
void Bagsh::showData(){//bagshiin medeelel haruulah
    cout<<"Bagsh ID: "<<bId<<endl;
    cout<<"Ner: "<<name<<endl;
    cout<<"Tenhim: "<<tenhim<<endl;
    cout<<"Zaadag hicheeluud:"<<endl;
    showHicheel();
}
int Bagsh::getNiitBagsh(){//niit bagsh avah
    return niitBagsh;
}
Bagsh::~Bagsh(){//ustgagch
    delete[]name;
    delete[]tenhim;
}
Oyutan*findOyutan(Oyutan*list[],int cnt,int id){//oyutan oloh
    for(int i=0;i<cnt;i++){
        if(list[i]->getId()==id){
            return list[i];
        }
    }
    return NULL;
}
Bagsh*findBagsh(Bagsh*list[],int cnt,int id){//bagsh oloh
    for(int i=0;i<cnt;i++){
        if(list[i]->getId()==id){
            return list[i];
        }
    }
    return NULL;
}
Hicheel*findHicheel(Hicheel*list[],int cnt,int id){//hicheel oloh
    for(int i=0;i<cnt;i++){
        if(list[i]->getId()==id){
            return list[i];
        }
    }
    return NULL;
}
void holbohBagshHicheel(Bagsh*b,Hicheel*h){//bagsh hicheel hoyriig holboh
    if(b==NULL||h==NULL){
        return;
    }
    b->addHicheel(h);
    h->addBagsh(b);
}
void holbohOyutanHicheel(Oyutan*o,Hicheel*h){//oyutan hicheel hoyriig holboh
    if(o==NULL||h==NULL){
        return;
    }
    o->addHicheel(h);
    h->addStudent(o);
}
void menuHaruulah(){//menu hevleh
    cout<<"\n MENU "<<endl;
    cout<<"1.Oyutan nemeh"<<endl;
    cout<<"2.Bagsh nemeh"<<endl;
    cout<<"3.Hicheel nemeh"<<endl;
    cout<<"4.Neg bagshiig hicheeltei holboh"<<endl;
    cout<<"5.Neg oyutniig hicheeltei holboh"<<endl;
    cout<<"6.Irts burtgeh"<<endl;
    cout<<"7.Neg oyutan haruulah"<<endl;
    cout<<"8.Neg bagsh haruulah"<<endl;
    cout<<"9.Neg hicheel haruulah"<<endl;
    cout<<"10.Hicheeliin niit irts haruulah"<<endl;
    cout<<"11.Oyutnii hicheel deerh irts haruulah"<<endl;
    cout<<"12.Niit too haruulah"<<endl;
    cout<<"0.Garah"<<endl;
    cout<<"Songolt: ";
}
int main(){
    Oyutan*oyutnuud[100];
    Bagsh*bagshnar[50];
    Hicheel*hicheeluud[50];
    int oyutanCnt=0,bagshCnt=0,hicheelCnt=0; //massiw dotor heden object hadgalj baigaag iltgene. static huwisagchuud uussen objectiin toog hadgalna.
    int songolt;
    do{
        menuHaruulah();
        cin>>songolt;
        if(songolt==1){
            if(oyutanCnt>=100){
                cout<<"Oyutnii hemjee duursen."<<endl;
                continue;
            }
            int id,hToo,hId;
            char ner[100];
            float dun;
            cout<<"Oyutan ID: ";
            cin>>id;
            cin.ignore();
            if(findOyutan(oyutnuud,oyutanCnt,id)!=NULL){
                cout<<"Iim ID-tai oyutan baina."<<endl;
                continue;
            }
            cout<<"Ner: ";
            cin.getline(ner,100);
            cout<<"Dun: ";
            cin>>dun;
            oyutnuud[oyutanCnt]=new Oyutan(id,ner,dun);
            cout<<"Uzej bui hicheeliin too: ";
            cin>>hToo;
            for(int i=0;i<hToo;i++){
                cout<<i+1<<"-r hicheeliin ID: ";
                cin>>hId;
                Hicheel*h=findHicheel(hicheeluud,hicheelCnt,hId);
                if(h==NULL){
                    cout<<"Iim hicheel oldsongui."<<endl;
                }else{
                    holbohOyutanHicheel(oyutnuud[oyutanCnt],h);
                }
            }
            oyutanCnt++;
            cout<<"Oyutan amjilttai nemegdlee."<<endl;
        }else if(songolt==2){
            if(bagshCnt>=50){
                cout<<"Bagshiin hemjee duursen."<<endl;
                continue;
            }
            int id,hToo,hId;
            char ner[100],tenhim[100];
            cout<<"Bagsh ID: ";
            cin>>id;
            cin.ignore();
            if(findBagsh(bagshnar,bagshCnt,id)!=NULL){
                cout<<"Iim ID-tai bagsh baina."<<endl;
                continue;
            }
            cout<<"Ner: ";
            cin.getline(ner,100);
            cout<<"Tenhim: ";
            cin.getline(tenhim,100);
            bagshnar[bagshCnt]=new Bagsh(id,ner,tenhim);
            cout<<"Zaadag hicheeliin too: ";
            cin>>hToo;
            for(int i=0;i<hToo;i++){
                cout<<i+1<<"-r hicheeliin ID: ";
                cin>>hId;
                Hicheel*h=findHicheel(hicheeluud,hicheelCnt,hId);
                if(h==NULL){
                    cout<<"Iim hicheel oldsongui."<<endl;
                }else{
                    holbohBagshHicheel(bagshnar[bagshCnt],h);
                }
            }
            bagshCnt++;
            cout<<"Bagsh amjilttai nemegdlee."<<endl;
        }else if(songolt==3){
            if(hicheelCnt>=50){
                cout<<"Hicheeliin hemjee duursen."<<endl;
                continue;
            }
            int id,credit;
            char ner[100],tenhim[100];
            cout<<"Hicheel ID: ";
            cin>>id;
            cin.ignore();
            if(findHicheel(hicheeluud,hicheelCnt,id)!=NULL){
                cout<<"Iim ID-tai hicheel baina."<<endl;
                continue;
            }
            cout<<"Hicheeliin ner: ";
            cin.getline(ner,100);
            cout<<"Tenhim: ";
            cin.getline(tenhim,100);
            cout<<"Credit: ";
            cin>>credit;
            hicheeluud[hicheelCnt]=new Hicheel(id,ner,tenhim,credit);
            hicheelCnt++;
            cout<<"Hicheel amjilttai nemegdlee."<<endl;
        }else if(songolt==4){
            int bagshId,hicheelId;
            cout<<"Bagsh ID: ";
            cin>>bagshId;
            cout<<"Hicheel ID: ";
            cin>>hicheelId;
            Bagsh*b=findBagsh(bagshnar,bagshCnt,bagshId);
            Hicheel*h=findHicheel(hicheeluud,hicheelCnt,hicheelId);
            if(b==NULL||h==NULL){
                cout<<"Bagsh esvel hicheel oldsongui."<<endl;
            }else{
                holbohBagshHicheel(b,h);
                cout<<"Holbolt amjilttai."<<endl;
            }
        }else if(songolt==5){
            int oyutanId,hicheelId;
            cout<<"Oyutan ID: ";
            cin>>oyutanId;
            cout<<"Hicheel ID: ";
            cin>>hicheelId;
            Oyutan*o=findOyutan(oyutnuud,oyutanCnt,oyutanId);
            Hicheel*h=findHicheel(hicheeluud,hicheelCnt,hicheelId);
            if(o==NULL||h==NULL){
                cout<<"Oyutan esvel hicheel oldsongui."<<endl;
            }else{
                holbohOyutanHicheel(o,h);
                cout<<"Holbolt amjilttai."<<endl;
            }
        }else if(songolt==6){
            int hicheelId,oyutanId,turul,dolooHonog,tuluw;
            cout<<"Hicheel ID: ";
            cin>>hicheelId;
            Hicheel*h=findHicheel(hicheeluud,hicheelCnt,hicheelId);
            if(h==NULL){
                cout<<"Hicheel oldsongui."<<endl;
                continue;
            }
            cout<<"Oyutan ID: ";
            cin>>oyutanId;
            cout<<"Turul oruulna uu(0-lekts,1-seminar): ";
            cin>>turul;
            cout<<"Doloo honog oruulna uu(1-16): ";
            cin>>dolooHonog;
            cout<<"Tuluw oruulna uu(0-irsen,1-uwchtei,2-tasalsan,3-chuluutei,4-hotsorson): ";
            cin>>tuluw;
            h->irtBurtgeh(oyutanId,turul,dolooHonog,tuluw);
        }else if(songolt==7){
            int id;
            cout<<"Oyutan ID: ";
            cin>>id;
            Oyutan*o=findOyutan(oyutnuud,oyutanCnt,id);
            if(o==NULL)cout<<"Oyutan oldsongui."<<endl;
            else o->showData();
        }else if(songolt==8){
            int id;
            cout<<"Bagsh ID: ";
            cin>>id;
            Bagsh*b=findBagsh(bagshnar,bagshCnt,id);
            if(b==NULL)cout<<"Bagsh oldsongui."<<endl;
            else b->showData();
        }else if(songolt==9){
            int id;
            cout<<"Hicheel ID: ";
            cin>>id;
            Hicheel*h=findHicheel(hicheeluud,hicheelCnt,id);
            if(h==NULL)cout<<"Hicheel oldsongui."<<endl;
            else h->showData();
        }else if(songolt==10){
            int id;
            cout<<"Hicheel ID: ";
            cin>>id;
            Hicheel*h=findHicheel(hicheeluud,hicheelCnt,id);
            if(h==NULL)cout<<"Hicheel oldsongui."<<endl;
            else h->irtsHaruulah();
        }else if(songolt==11){
            int hicheelId,oyutanId;
            cout<<"Hicheel ID: ";
            cin>>hicheelId;
            Hicheel*h=findHicheel(hicheeluud,hicheelCnt,hicheelId);
            if(h==NULL){
                cout<<"Hicheel oldsongui."<<endl;
                continue;
            }
            cout<<"Oyutan ID: ";
            cin>>oyutanId;
            h->irtsHaruulahOyutnaar(oyutanId);
        }else if(songolt==12){
            cout<<"Niit oyutan: "<<Oyutan::getNiitOyutan()<<endl;
            cout<<"Niit bagsh: "<<Bagsh::getNiitBagsh()<<endl;
            cout<<"Niit hicheel: "<<Hicheel::getNiitHicheel()<<endl;
        }else if(songolt==0){
            cout<<"Bye."<<endl;
        }else{
            cout<<"Buruu songolt."<<endl;
        }
    }while(songolt!=0);
    for(int i=0;i<oyutanCnt;i++){
        delete oyutnuud[i];
    }
    for(int i=0;i<bagshCnt;i++){
        delete bagshnar[i];
    }
    for(int i=0;i<hicheelCnt;i++){
        delete hicheeluud[i];
    }
    return 0;
}