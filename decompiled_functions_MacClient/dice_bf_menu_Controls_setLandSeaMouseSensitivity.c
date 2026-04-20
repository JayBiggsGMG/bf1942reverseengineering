/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::setLandSeaMouseSensitivity
 * Entry: 0048bdec
 * Naming: semantic
 */


/* dice::bf::menu::Controls::setLandSeaMouseSensitivity(float) */

void __thiscall dice::bf::menu::Controls::setLandSeaMouseSensitivity(Controls *this,float param_1)

{
  float fStack0000001c;
  
  fStack0000001c = param_1;
  LandSeaControls::setLandSeaMouseSensitivity(*(LandSeaControls **)(this + 0x14),param_1);
  return;
}


