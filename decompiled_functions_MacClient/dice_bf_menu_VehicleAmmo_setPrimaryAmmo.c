/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VehicleAmmo::setPrimaryAmmo
 * Entry: 00435b6c
 * Naming: semantic
 */


/* dice::bf::menu::VehicleAmmo::setPrimaryAmmo(int, __bool8) */

void __thiscall
dice::bf::menu::VehicleAmmo::setPrimaryAmmo
          (VehicleAmmo *this,undefined4 param_1,VehicleAmmo param_3)

{
  *(undefined4 *)(this + 0x24) = param_1;
  this[0x4d] = param_3;
  return;
}


