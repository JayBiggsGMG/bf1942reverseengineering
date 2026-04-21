/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::setAirKeyboardSensitivity
 * Entry: 0048bcd0
 * Naming: semantic
 */


/* dice::bf::menu::Controls::setAirKeyboardSensitivity(float) */

void __thiscall dice::bf::menu::Controls::setAirKeyboardSensitivity(Controls *this,float param_1)

{
  float fStack0000001c;
  
  fStack0000001c = param_1;
  AirControls::setAirKeyboardSensitivity(*(AirControls **)(this + 0xc),param_1);
  return;
}


