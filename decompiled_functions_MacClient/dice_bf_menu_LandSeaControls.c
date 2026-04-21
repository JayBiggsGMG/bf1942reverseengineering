/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LandSeaControls::LandSeaControls
 * Entry: 00499308
 * Naming: semantic
 */


/* dice::bf::menu::LandSeaControls::LandSeaControls(dice::bf::menu::Controls*) */

void __thiscall
dice::bf::menu::LandSeaControls::LandSeaControls(LandSeaControls *this,Controls *param_1)

{
  *(undefined ***)this = &PTR__IMenuObject_0092b6d0;
  *(undefined ***)this = &PTR__LandSeaControls_0092b208;
  *(undefined4 *)(this + 4) = 0;
  *(float *)(this + 0xc) = 0.5;
  *(float *)(this + 0x10) = -1.0;
  this[0x14] = (LandSeaControls)0x0;
  *(float *)(this + 0x18) = 0.5;
  *(Controls **)(this + 8) = param_1;
  return;
}


