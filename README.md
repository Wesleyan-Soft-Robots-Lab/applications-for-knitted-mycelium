These are arduino files for the various applications of the knitted mycelium. Below are circuit descriptions.

# Piano
For the piano, connect a wire from ground to one side of each key as well as one side of the buzzer.
Then connect the other side of the buzzer to digital pin 13.
Connect the other side of each key to a digital pin 12, 11, 10, 9, and 8.
The key connected to pin 12 will be middle C, and the key connected to pin 8 with be G above middle C.
You can change which pins are used and which notes are played in the code.

# Touch Lamp
The touch lamp is equally simple. 
For the output circuit, make a circuit from digital pin 7, to a 240 ohm resistor, to an LED, to ground. 
You can play with the value of the resistor, 240 is just what I could find.
For the input circuit, make a circuit from digital pin 13 to a 1 mega ohm resistor to digital pin 12.
Finally from the same side of the resistor as digital pin 13, connect a wire to what ever conductive object you want.
You will have to tune the sensitivity of the lamp in the code. This can be done by adjusting touchThreshold at the top of the code.
The higher the value, the less sensitive the lamp.
