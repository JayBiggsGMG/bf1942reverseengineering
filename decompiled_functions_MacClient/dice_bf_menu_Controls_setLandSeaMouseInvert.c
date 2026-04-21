/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::setLandSeaMouseInvert
 * Entry: 0048bda0
 * Naming: semantic
 */


/* dice::bf::menu::Controls::setLandSeaMouseInvert(__bool8) */

void __thiscall dice::bf::menu::Controls::setLandSeaMouseInvert(Controls *this,undefined1 param_2)

{
  undefined1 uStack0000001f;
  
  uStack0000001f = param_2;
  LandSeaControls::setLandSeaMouseInvert(*(LandSeaControls **)(this + 0x14),param_2);
  return;
}


