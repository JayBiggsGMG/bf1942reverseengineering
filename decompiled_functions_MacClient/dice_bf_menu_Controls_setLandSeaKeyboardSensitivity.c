/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::setLandSeaKeyboardSensitivity
 * Entry: 0048be38
 * Naming: semantic
 */


/* dice::bf::menu::Controls::setLandSeaKeyboardSensitivity(float) */

void __thiscall
dice::bf::menu::Controls::setLandSeaKeyboardSensitivity(Controls *this,float param_1)

{
  float fStack0000001c;
  
  fStack0000001c = param_1;
  LandSeaControls::setLandSeaKeyboardSensitivity(*(LandSeaControls **)(this + 0x14),param_1);
  return;
}


