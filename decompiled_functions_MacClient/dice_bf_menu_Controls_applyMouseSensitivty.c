/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::applyMouseSensitivty
 * Entry: 0048b8e4
 * Naming: semantic
 */


/* dice::bf::menu::Controls::applyMouseSensitivty() */

void __thiscall dice::bf::menu::Controls::applyMouseSensitivty(Controls *this)

{
  CommonControls::applyMouseSensitivity(*(CommonControls **)(this + 8));
  AirControls::applyMouseSensitivity(*(AirControls **)(this + 0xc));
  InfantryControls::applyMouseSensitivity(*(InfantryControls **)(this + 0x10));
  LandSeaControls::applyMouseSensitivity(*(LandSeaControls **)(this + 0x14));
  return;
}


