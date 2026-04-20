/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::defaultAllControls
 * Entry: 0048b5a0
 * Naming: semantic
 */


/* dice::bf::menu::Controls::defaultAllControls() */

undefined8 __thiscall dice::bf::menu::Controls::defaultAllControls(Controls *this)

{
  resetAllControlMaps();
  clearAllControls(this);
  defaultCommonControls(this);
  defaultInfantryControls(this);
  defaultLandSeaControls(this);
  defaultAirControls(this);
  return 1;
}


