/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::loadAllControls
 * Entry: 0048b550
 * Naming: semantic
 */


/* dice::bf::menu::Controls::loadAllControls() */

undefined8 __thiscall dice::bf::menu::Controls::loadAllControls(Controls *this)

{
  resetAllControlMaps();
  loadCommonControls(this);
  loadInfantryControls(this);
  loadLandSeaControls(this);
  loadAirControls(this);
  return 1;
}


