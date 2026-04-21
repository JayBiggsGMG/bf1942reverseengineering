/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::setInfMouseInvert
 * Entry: 0048bd08
 * Naming: semantic
 */


/* dice::bf::menu::Controls::setInfMouseInvert(__bool8) */

void __thiscall dice::bf::menu::Controls::setInfMouseInvert(Controls *this,undefined1 param_2)

{
  undefined1 uStack0000001f;
  
  uStack0000001f = param_2;
  InfantryControls::setInfMouseInvert(*(InfantryControls **)(this + 0x10),param_2);
  return;
}


