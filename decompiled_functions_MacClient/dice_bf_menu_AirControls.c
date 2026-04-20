/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::AirControls::AirControls
 * Entry: 004708a0
 * Naming: semantic
 */


/* dice::bf::menu::AirControls::AirControls(dice::bf::menu::Controls*) */

void __thiscall dice::bf::menu::AirControls::AirControls(AirControls *this,Controls *param_1)

{
  *(undefined ***)this = &PTR_init_0092b0d0;
  *(undefined4 *)(this + 4) = 0;
  *(float *)(this + 0xc) = 0.5;
  *(float *)(this + 0x10) = -1.0;
  this[0x14] = (AirControls)0x0;
  *(float *)(this + 0x18) = 0.5;
  *(Controls **)(this + 8) = param_1;
  return;
}


