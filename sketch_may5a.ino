const int signal_left_button =4 ; 
const int signal_right_button =3;
const int horn_button = 5;

const int hazards = 2;
const int signal_left =13;
const int signal_right = 12;

const int horn = 11;

const int silecek_sag = 10;
const int silecek_sol = 9;

const int silecek_button = 6;





void setup (){
Serial.begin(9600); // Seri haberleşmeyi 9600 baud hızında başlat
  pinMode(signal_left_button, INPUT_PULLUP);
  pinMode(signal_right_button, INPUT_PULLUP);
  pinMode(hazards, INPUT_PULLUP);
  pinMode(horn_button,INPUT_PULLUP);
  pinMode(silecek_button,INPUT_PULLUP);

  pinMode(signal_left, OUTPUT);
  pinMode(signal_right, OUTPUT);

  pinMode(horn,OUTPUT);
  
}

void loop(){
   int hazardsRead = !digitalRead(hazards) * 100;
   int slRead = !digitalRead(signal_left_button) * 10;
   int srRead = !digitalRead(signal_right_button) * 1;
   int hornPressed = digitalRead(horn_button);
   int silecek = digitalRead(silecek_button);

  const int generalStatus = hazardsRead + slRead + srRead;
  Serial.print("Durum Degeri: ");
  Serial.println(generalStatus);

    digitalWrite(signal_left, HIGH);
    digitalWrite(signal_right, HIGH);

    if (generalStatus >= 100) {
      digitalWrite(signal_right, HIGH);
      digitalWrite(signal_left, HIGH);
      delay(500);
      digitalWrite(signal_right, LOW);
      digitalWrite(signal_left, LOW);
      delay(500);
      digitalWrite(signal_right, HIGH);
      digitalWrite(signal_left, HIGH);
    }
    else if(generalStatus == 10 ) {
      
      digitalWrite(signal_left, HIGH);
      delay(500);
      digitalWrite(signal_left, LOW);
      delay(500);
      
      digitalWrite(signal_left, HIGH);
    }

    else if(generalStatus == 1 ) {
      
      digitalWrite(signal_right, HIGH);
      delay(500);
      digitalWrite(signal_right, LOW);
      delay(500);
      
      digitalWrite(signal_right, HIGH);
    }
    else {
      digitalWrite(signal_left, HIGH);
      digitalWrite(signal_right, HIGH);
    }

    if(!hornPressed)
    {
      Serial.println("Korna");
    
      digitalWrite(horn,HIGH);


    } if(hornPressed)
    {
      Serial.println("Korna");
    
      digitalWrite(horn,LOW);
      

    }

    if(silecek)
    {
      digitalWrite(silecek_sag,HIGH);
      delay(10000);
      digitalWrite(silecek_sag,LOW);
      digitalWrite(silecek_sol,HIGH);
      delay(10000);
      digitalWrite(silecek_sol,LOW);
    }
    

}

