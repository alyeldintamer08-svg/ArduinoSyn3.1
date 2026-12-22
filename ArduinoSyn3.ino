#define BtC 2
#define BtCS 3
#define BtD 4
#define BtDS 5
#define BtE 6
#define BtF 7
#define BtFS 8
#define BtG 9
#define BtGS 10
#define BtA 11
#define BtAS 12
#define BtB A0
#define Vel A2
#define Octave A5
// defining 12 buttons (bt()) and 2 potentionmeters (control velocity and pitch)

int dTime = 2;
//time between each check in miliseconds

int previousState1;
int currentState1;
int stateChange;
//these integers apply globally because they are meant to shut off all notes when the octave used changes

void setup() {
    pinMode(BtC, INPUT_PULLUP);
    pinMode(BtCS, INPUT_PULLUP);
    pinMode(BtD, INPUT_PULLUP);
    pinMode(BtDS, INPUT_PULLUP);
    pinMode(BtE, INPUT_PULLUP);
    pinMode(BtF, INPUT_PULLUP);
    pinMode(BtFS, INPUT_PULLUP);
    pinMode(BtG, INPUT_PULLUP);
    pinMode(BtGS, INPUT_PULLUP);
    pinMode(BtA, INPUT_PULLUP);
    pinMode(BtAS, INPUT_PULLUP);
    pinMode(BtB, INPUT_PULLUP);
    //setting up the buttons the letter after Bt corresponds with the note the button plays (S means sharp)

    pinMode(Vel, INPUT);
    pinMode(Octave, INPUT);
    //setting up the potentiometers, one is in charge of velocity, the other is in charge of the octave

    Serial.begin(115200);
}

void loop() {
    checkC();
    checkCS();
    checkD();
    checkDS();
    checkE();
    checkF();
    checkFS();
    checkG();
    checkGS();
    checkA();
    checkAS();
    checkB();
    //each of these functions checks if its corresponding button has been pressed and the current state of the velocity and octave buttons to play the right note at the right velocity

    close();
    //this checks if there has been a change in the state of the Octave potentiometer
}

void close(){

    int octVal = analogRead(Octave);
    //octVal is the current potentiometer value

    if (octVal > 700){
        currentState1 = 2;
        //if potentiometer value is more than 700 current state equals 2
    } else if (octVal < 300){
        currentState1 = 0;
        //if potentiometer value is less than 300 current state equals 0
    } else {
        currentState1 = 1;
        //if potentiometer value is between 300 and 700 then current state equals 1
    }

    stateChange = currentState1 - previousState1;
    //stateChange will equal 0 if there has been no change, if there has it will equal -2,-1,1, or 2

    if (stateChange != 0) {
        //if there has been a state change then...
        for (int note = 48; note <= 83; note++) {
            Serial.write(0x80);
            Serial.write(note);
            Serial.write(0);
            //turn every note off
        }
    }

    previousState1 = currentState1;
    //sets the current state as the previous state for the next time this funciton is called
}

void checkC() {
    static int previousState = HIGH;
    int currentState = digitalRead(BtC);

    int prevel = analogRead(Vel);
    int velocity = map(prevel, 0, 1023, 0, 127);

    int pitch = analogRead(Octave);
    if (pitch < 300){
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(48); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(48);  
            Serial.write(0);     
        }   
    } else if (pitch > 700){
            if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(72); 
            Serial.write(velocity);  
            }

            if (currentState == HIGH && previousState == LOW) {
                Serial.write(0x80);  
                Serial.write(72);  
                Serial.write(0);     
            }   
    } else {
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(60); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(60);  
            Serial.write(0);     
        }
    }
    previousState = currentState;

    delay(dTime);
}

void checkCS() {
    static int previousState = HIGH;
    int currentState = digitalRead(BtCS);

    int prevel = analogRead(Vel);
    int velocity = map(prevel, 0, 1023, 0, 127);

    int pitch = analogRead(Octave);
    if (pitch < 300){
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(49); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(49);  
            Serial.write(0);     
        }   
    } else if (pitch > 700){
            if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(73); 
            Serial.write(velocity);  
            }

            if (currentState == HIGH && previousState == LOW) {
                Serial.write(0x80);  
                Serial.write(73);  
                Serial.write(0);     
            }   
    } else { 
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(61); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(61);  
            Serial.write(0);     
        }
    }

    previousState = currentState;

    delay(dTime);
}

void checkD() {
    static int previousState = HIGH;
    int currentState = digitalRead(BtD);

    int prevel = analogRead(Vel);
    int velocity = map(prevel, 0, 1023, 0, 127);

    int pitch = analogRead(Octave);
    if (pitch < 300){
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(50); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(50);  
            Serial.write(0);     
        }   
    } else if (pitch > 700){
            if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(74); 
            Serial.write(velocity);  
            }

            if (currentState == HIGH && previousState == LOW) {
                Serial.write(0x80);  
                Serial.write(74);  
                Serial.write(0);     
            }   
    } else {
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(62); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(62);  
            Serial.write(0);     
        }
    }

    previousState = currentState;

    delay(dTime);
}

void checkDS() {
    static int previousState = HIGH;
    int currentState = digitalRead(BtDS);

    int prevel = analogRead(Vel);
    int velocity = map(prevel, 0, 1023, 0, 127);

    int pitch = analogRead(Octave);
    if (pitch < 300){
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(51); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(51);  
            Serial.write(0);     
        }   
    } else if (pitch > 700){
            if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(75); 
            Serial.write(velocity);  
            }

            if (currentState == HIGH && previousState == LOW) {
                Serial.write(0x80);  
                Serial.write(75);  
                Serial.write(0);     
            }   
    } else {
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(63); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(63);  
            Serial.write(0);     
        }
    }

    previousState = currentState;

    delay(dTime);
}

void checkE() {
    static int previousState = HIGH;
    int currentState = digitalRead(BtE);

    int prevel = analogRead(Vel);
    int velocity = map(prevel, 0, 1023, 0, 127);

    int pitch = analogRead(Octave);
    if (pitch < 300){ 
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(52); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(52);  
            Serial.write(0);     
        }   
    } else if (pitch > 700){
            if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(76); 
            Serial.write(velocity);  
            }

            if (currentState == HIGH && previousState == LOW) {
                Serial.write(0x80);  
                Serial.write(76);  
                Serial.write(0);     
            }   
    } else { 
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(64); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(64);  
            Serial.write(0);     
        }
    }

    previousState = currentState;

    delay(dTime);
}

void checkF() {
    static int previousState = HIGH;
    int currentState = digitalRead(BtF);

    int prevel = analogRead(Vel);
    int velocity = map(prevel, 0, 1023, 0, 127);

    int pitch = analogRead(Octave);
    if (pitch < 300){
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(53); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(53);  
            Serial.write(0);     
        }   
    } else if (pitch > 700){
            if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(77); 
            Serial.write(velocity);  
            }

            if (currentState == HIGH && previousState == LOW) {
                Serial.write(0x80);  
                Serial.write(77);  
                Serial.write(0);     
            }   
    } else { 
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(65); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(65);  
            Serial.write(0);     
        }
    }

    previousState = currentState;

    delay(dTime);
}

void checkFS() {
    static int previousState = HIGH;
    int currentState = digitalRead(BtFS);

    int prevel = analogRead(Vel);
    int velocity = map(prevel, 0, 1023, 0, 127);

    int pitch = analogRead(Octave);
    if (pitch < 300){
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(54); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(54);  
            Serial.write(0);     
        }   
    } else if (pitch > 700){ 
            if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(78); 
            Serial.write(velocity);  
            }

            if (currentState == HIGH && previousState == LOW) {
                Serial.write(0x80);  
                Serial.write(78);  
                Serial.write(0);     
            }   
    } else {
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(66); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(66);  
            Serial.write(0);     
        }
    }

    previousState = currentState;

    delay(dTime);
}

void checkG() {
    static int previousState = HIGH;
    int currentState = digitalRead(BtG);

    int prevel = analogRead(Vel);
    int velocity = map(prevel, 0, 1023, 0, 127);    

    int pitch = analogRead(Octave);
    if (pitch < 300){
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(55); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(55);  
            Serial.write(0);     
        }   
    } else if (pitch > 700){
            if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(79); 
            Serial.write(velocity);  
            }

            if (currentState == HIGH && previousState == LOW) {
                Serial.write(0x80);  
                Serial.write(79);  
                Serial.write(0);     
            }   
    } else {
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(67); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(67);  
            Serial.write(0);     
        }
    }

    previousState = currentState;

    delay(dTime);
}

void checkGS() {
    static int previousState = HIGH;
    int currentState = digitalRead(BtGS);

    int prevel = analogRead(Vel);
    int velocity = map(prevel, 0, 1023, 0, 127);

    int pitch = analogRead(Octave);
    if (pitch < 300){
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(56); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(56);  
            Serial.write(0);     
        }   
    } else if (pitch > 700){ 
            if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(80); 
            Serial.write(velocity);  
            }

            if (currentState == HIGH && previousState == LOW) {
                Serial.write(0x80);  
                Serial.write(80);  
                Serial.write(0);     
            }   
    } else {
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(68); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(68);  
            Serial.write(0);     
        }
    }

    previousState = currentState;

    delay(dTime);
}

void checkA() {
    static int previousState = HIGH;
    int currentState = digitalRead(BtA);

    int prevel = analogRead(Vel);
    int velocity = map(prevel, 0, 1023, 0, 127);

    int pitch = analogRead(Octave);
    if (pitch < 300){
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(57); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(57);  
            Serial.write(0);     
        }   
    } else if (pitch > 700){
            if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(81); 
            Serial.write(velocity);  
            }

            if (currentState == HIGH && previousState == LOW) {
                Serial.write(0x80);  
                Serial.write(81);  
                Serial.write(0);     
            }   
    } else { 
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(69); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(69);  
            Serial.write(0);     
        }
    }

    previousState = currentState;

    delay(dTime);
}

void checkAS() {
    static int previousState = HIGH;
    int currentState = digitalRead(BtAS);

    int prevel = analogRead(Vel);
    int velocity = map(prevel, 0, 1023, 0, 127);

    int pitch = analogRead(Octave);
    if (pitch < 300){
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(58); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(58);  
            Serial.write(0);     
        }   
    } else if (pitch > 700){
            if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(82); 
            Serial.write(velocity);  
            }

            if (currentState == HIGH && previousState == LOW) {
                Serial.write(0x80);  
                Serial.write(82);  
                Serial.write(0);     
            }   
    } else { 
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(70); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(70);  
            Serial.write(0);     
        }
    }

    previousState = currentState;

    delay(dTime);
}

void checkB() {
    static int previousState = HIGH;
    int currentState = digitalRead(BtB);

    int prevel = analogRead(Vel);
    int velocity = map(prevel, 0, 1023, 0, 127);

    int pitch = analogRead(Octave);
    if (pitch < 300){
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(59); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(59);  
            Serial.write(0);     
        }   
    } else if (pitch > 700){ 
            if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(83); 
            Serial.write(velocity);  
            }

            if (currentState == HIGH && previousState == LOW) {
                Serial.write(0x80);  
                Serial.write(83);  
                Serial.write(0);     
            }   
    } else { 
        if (currentState == LOW && previousState == HIGH) {
            Serial.write(0x90); 
            Serial.write(71); 
            Serial.write(velocity);  
        }

        if (currentState == HIGH && previousState == LOW) {
            Serial.write(0x80);  
            Serial.write(71);  
            Serial.write(0);     
        }
    }


    previousState = currentState;

    delay(dTime);
}
