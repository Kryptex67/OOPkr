#include <iostream>
#include <string>
using namespace std;

class Instrument {
protected:
    string name;
    string origin;
    int yearCreated;

    public:

    Instrument() {
        name = "";
        origin = "";
        yearCreated = 0;
    }

    Instrument(string name, string origin, int yearCreated) {
        this->name=name;
        this->origin=origin;
        this->yearCreated=yearCreated;
    }


    virtual void play() const = 0;
    virtual void info() const = 0;

    virtual ~Instrument() {}

};


class StringInstrtument : public Instrument {
protected:
    int stringsNumber;
    string material;

public:

    StringInstrtument() {
        material = "";
        stringsNumber = 0;
    }

    StringInstrtument(string name, string origin, int yearCreated, int stringsNumber, string material) : Instrument(name, origin,  yearCreated){
        this->material=material;
        this->stringsNumber=stringsNumber;
    }

    void play() const override {
        cout << name << " is playing" << endl;
    }

    void info() const override {
        cout << "Name : " << name << " | Origins: " + origin << " | Year created: " << yearCreated << endl <<
            " | material: " << material << " | String number: " << stringsNumber << endl;
    }

    void tune() {
        cout << name << " is being tuned" << endl;
    }
};

class Guitar : public StringInstrtument {
protected:
    string guitarType;
    int frets;

public:
    Guitar() {
        guitarType = "";
        frets = 0;
    }

    Guitar(string name, string origin, int yearCreated, int frets, string guitarType, int stringsNumber, string material) : StringInstrtument(name, origin,  yearCreated, stringsNumber, material){
        this->frets=frets;
        this->guitarType=guitarType;
    }

    void play() const override {
        cout << guitarType << " is playing" << endl;
    }

    void info() const override {
        cout << "Name : " << name << " | Origins: " + origin << " | Year created: " << yearCreated << endl <<
            " | material: " << material << " | String number: " << stringsNumber << " | Guitar type" << guitarType << " | Frets: " << frets << "." << endl;
    }

    string strum() {
        return "The guitar is playing EA DE CO SO LA";
    }

    string conditionCheck(int age) {
        if (age <= 1 ) {
            return "Brand new";
        }
        else if (age < 10 && age > 1) {
            return "Good condition";
        }
        else if (age < 50 && age > 10) {
            return "Vintage guitar";
        }
        else {
            return "Museum piece";
        }
    }
};

class ElGuitar : public Guitar {
protected:
    int watages;
    string pickupType;

public:

    ElGuitar() {
        watages = 0;
        pickupType = "";
    }

   ElGuitar(string name, string origin, int yearCreated, int frets, string guitarType, int watages, string pickupType, string material, int stringsNumber)
    : Guitar(name, origin,  yearCreated, frets, guitarType, stringsNumber, material){
        this->pickupType=pickupType;
        this->watages=watages;
    }

    void play() const override {
        cout << guitarType << " is playing" << endl;
    }

    void info() const override {
        cout << "Name : " << name << " | Origins: " + origin << " | Year created: " << yearCreated <<
            " | material: " << material << " | String number: " << stringsNumber << " | Guitar type: " << guitarType << endl <<
                " | Frets: " << frets << " | Watages: " << watages << " | Pickup type: " << pickupType  << endl;
    }

    void plugin() {
        cout << this->guitarType << " is pluged in!" << endl;
    }

    string wattageCheck() {
        if (watages < 20 && watages > 0) {
            return "Practice amp.";
        }
        else if (watages < 100 && watages > 20) {
            return "Gig ready";
        }
        else {
            return "Concert level";
        }
    }
};

class WindInstrument : public Instrument {
protected:
    string material;
    int octaveRange;

public:

    WindInstrument() {
        material = "";
        octaveRange = 0;
    }

    WindInstrument(string name, string origin, int yearCreated, int octaveRange, string material) : Instrument(name, origin,  yearCreated){
        this->octaveRange=octaveRange;
        this->material=material;
    }

    void play() const override {
        cout << name << " is playing" << endl;
    }

    void info() const override {
        cout << "Name : " << name << " | Origins: " + origin << " | Year created: " << yearCreated << endl <<
            " | material: " << material << " | octave range: " << octaveRange << endl;
    }

    void blow() {
        cout << name << " is blowing/playing!" << endl;
    }
};

class Flute : public WindInstrument {
protected:
    int keys;
    string fluteType;

public:

    Flute() {
        keys = 0;
        fluteType = "";
    }

    Flute(string name, string origin, int yearCreated, int octaveRange, string material, int keys, string fluteType) : WindInstrument(name, origin, yearCreated, octaveRange, material) {
        this->fluteType=fluteType;
        this->keys=keys;
    }

    void play() const override {
        cout << name << " is playing" << endl;
    }

    void info() const override {
        cout << "Name : " << name << " | Origins: " + origin << " | Year created: " << yearCreated << endl <<
            " | material: " << material << " | octave range: " << octaveRange << " | Number of keys: " << keys << " | Flute type: " << fluteType << endl;
    }

    void trill() {
        cout << "Trill" << endl;
    }

    string octaveCheck() {
        if (keys < 10 && keys > 0) {
            return "Basic flute.";
        }
        else if (keys < 17 && keys > 10) {
            return "Standard flute.";
        }
        else {
            return "Profesional flute";
        }
    }
};

int main() {
    const int SIZE = 4;
    Instrument* instruments[SIZE];

    instruments[0] = new Guitar("Les Paul Standard", "USA", 1952, 21, "Acoustic", 6, "Mahogany");
    instruments[1] = new ElGuitar("Stratocaster", "USA", 1954, 21, "Electric", 85, "Single coil", "Alder", 6);
    instruments[2] = new Flute("Yamaha 222", "Japan", 1995, 3, "Silver",16, "Concert");
    instruments[3] = new Flute("Piccolo 100", "Germany", 1987, 2, "Wood", 8, "Piccolo");

    for (int i =0; i < SIZE; i++) {
        instruments[i]->info();
        instruments[i]->play();
    }

    cout << endl;
    cout << "=====Guitar=====" <<  endl;
    Guitar* g1 = (Guitar*)instruments[0];
    cout << g1->strum() << endl;
    g1->tune();
    cout << g1->conditionCheck(1) << endl;

    cout << endl;

    cout << "=====Electric Guitar=====" <<  endl;
    ElGuitar* e1 = (ElGuitar*)instruments[1];
    cout << e1->strum() << endl;
    cout << e1->wattageCheck() << endl;
    e1->tune();
    cout << e1->conditionCheck(53) << endl;

    cout << endl;

    cout << "=====First flute=====" <<  endl;
    Flute* f1 = (Flute*)instruments[2];
    cout << f1->octaveCheck() << endl;
    f1->blow();
    f1->trill();

    cout << endl;

    cout << "=====Second flute=====" <<  endl;
    Flute* f2 = (Flute*)instruments[3];
    cout << f2->octaveCheck() << endl;
    f2->blow();
    f2->trill();

    for (int i =0; i < SIZE; i++) {
        delete instruments[i];
    }

}