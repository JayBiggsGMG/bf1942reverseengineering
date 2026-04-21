/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InfantryControls::InfantryControls
 * Entry: 0049549c
 * Naming: semantic
 */


/* dice::bf::menu::InfantryControls::InfantryControls(dice::bf::menu::Controls*) */

void __thiscall
dice::bf::menu::InfantryControls::InfantryControls(InfantryControls *this,Controls *param_1)

{
  *(undefined ***)this = &PTR__IMenuObject_0092b6d0;
  *(undefined ***)this = &PTR__InfantryControls_0092b1c8;
  *(undefined4 *)(this + 4) = 0;
  *(float *)(this + 0xc) = 0.5;
  *(float *)(this + 0x10) = -1.0;
  this[0x14] = (InfantryControls)0x0;
  *(Controls **)(this + 8) = param_1;
  return;
}


