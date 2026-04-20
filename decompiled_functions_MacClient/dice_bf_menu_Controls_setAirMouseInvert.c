/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::setAirMouseInvert
 * Entry: 0048bc38
 * Naming: semantic
 */


/* dice::bf::menu::Controls::setAirMouseInvert(__bool8) */

void __thiscall dice::bf::menu::Controls::setAirMouseInvert(Controls *this,undefined1 param_2)

{
  undefined1 uStack0000001f;
  
  uStack0000001f = param_2;
  AirControls::setAirMouseInvert(*(AirControls **)(this + 0xc),param_2);
  return;
}


