// Convert the pulse count in a 1-second window (20 pulses/rev) to rpm (rev/min).
static int speed(int pulses){ return pulses*60/20; }

