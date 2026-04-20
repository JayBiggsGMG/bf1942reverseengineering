/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::setInfMouseSensitivity
 * Entry: 0048bd54
 * Naming: semantic
 */


/* dice::bf::menu::Controls::setInfMouseSensitivity(float) */

void __thiscall dice::bf::menu::Controls::setInfMouseSensitivity(Controls *this,float param_1)

{
  float fStack0000001c;
  
  fStack0000001c = param_1;
  InfantryControls::setInfMouseSensitivity(*(InfantryControls **)(this + 0x10),param_1);
  return;
}


