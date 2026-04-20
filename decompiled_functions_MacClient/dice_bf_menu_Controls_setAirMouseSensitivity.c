/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::setAirMouseSensitivity
 * Entry: 0048bc84
 * Naming: semantic
 */


/* dice::bf::menu::Controls::setAirMouseSensitivity(float) */

void __thiscall dice::bf::menu::Controls::setAirMouseSensitivity(Controls *this,float param_1)

{
  float fStack0000001c;
  
  fStack0000001c = param_1;
  AirControls::setAirMouseSensitivity(*(AirControls **)(this + 0xc),param_1);
  return;
}


