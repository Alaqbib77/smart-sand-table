
int Dir_Pin1 = 2;
int Step_Pin1 = 3;
int Ms1_Pin1 = 4;
int Ms2_Pin1 = 5;
int Ms3_Pin1 = 6;

int Dir_Pin2 = 7;
int Step_Pin2 = 8;
int Ms1_Pin2 = 9;
int Ms2_Pin2 = 10;
int Ms3_Pin2 = 11;

void setup()
{
    pinMode(Step_Pin1, OUTPUT);
    pinMode(Dir_Pin1, OUTPUT);
    pinMode(Ms1_Pin1, OUTPUT);
    pinMode(Ms2_Pin1, OUTPUT);
    pinMode(Ms3_Pin1, OUTPUT);

    pinMode(Step_Pin2, OUTPUT);
    pinMode(Dir_Pin2, OUTPUT);
    pinMode(Ms1_Pin2, OUTPUT);
    pinMode(Ms2_Pin2, OUTPUT);
    pinMode(Ms3_Pin2, OUTPUT);

    // Microstepping (Full step mode)
    digitalWrite(Ms1_Pin1, LOW);
    digitalWrite(Ms2_Pin1, LOW);
    digitalWrite(Ms3_Pin1, LOW);

    digitalWrite(Ms1_Pin2, LOW);
    digitalWrite(Ms2_Pin2, LOW);
    digitalWrite(Ms3_Pin2, LOW);
}

void loop()
{
    digitalWrite(Dir_Pin1, HIGH);
    digitalWrite(Dir_Pin2, HIGH);

    digitalWrite(Step_Pin1, HIGH);
    digitalWrite(Step_Pin2, HIGH);
    delayMicroseconds(700);

    digitalWrite(Step_Pin1, LOW);
    digitalWrite(Step_Pin2, LOW);
    delayMicroseconds(700);
}
