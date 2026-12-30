    #define SIG_PIN 4
    #define PIN_SERVO 3
    #define LED_G 1
    #define LED_R 2

    void setup() {
        pinMode(SIG_PIN, INPUT);
        pinMode(LED_G, OUTPUT);
        pinMode(LED_R, OUTPUT);
        pinMode(PIN_SERVO, OUTPUT);
        Serial.begin(9600);
    }

    void loop() {
        
    }