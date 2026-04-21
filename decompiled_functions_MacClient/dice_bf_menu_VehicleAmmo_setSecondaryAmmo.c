/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VehicleAmmo::setSecondaryAmmo
 * Entry: 00435b78
 * Naming: semantic
 */


/* dice::bf::menu::VehicleAmmo::setSecondaryAmmo(int, int, int, __bool8) */

void __thiscall
dice::bf::menu::VehicleAmmo::setSecondaryAmmo
          (VehicleAmmo *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,
          VehicleAmmo param_5)

{
  *(undefined4 *)(this + 0x2c) = param_1;
  *(undefined4 *)(this + 0x48) = param_2;
  *(undefined4 *)(this + 0x44) = param_3;
  this[0x4e] = param_5;
  return;
}


