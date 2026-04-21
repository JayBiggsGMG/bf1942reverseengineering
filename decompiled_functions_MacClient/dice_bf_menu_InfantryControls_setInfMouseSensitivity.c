/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InfantryControls::setInfMouseSensitivity
 * Entry: 004968d8
 * Naming: semantic
 */


/* dice::bf::menu::InfantryControls::setInfMouseSensitivity(float) */

void __thiscall
dice::bf::menu::InfantryControls::setInfMouseSensitivity(InfantryControls *this,float param_1)

{
  *(float *)(this + 0xc) = param_1;
  if (*(float *)(this + 0x10) == -1.0) {
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(this + 0xc);
  }
  return;
}


