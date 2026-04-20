/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VehicleAmmo::VehicleAmmo
 * Entry: 00433af8
 * Naming: semantic
 */


/* dice::bf::menu::VehicleAmmo::VehicleAmmo(dice::bf::menu::Ammo*) */

void __thiscall dice::bf::menu::VehicleAmmo::VehicleAmmo(VehicleAmmo *this,Ammo *param_1)

{
  uint uVar1;
  
  *(undefined ***)this = &PTR__VehicleAmmo_0092ad78;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x14) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x34) = 0;
  }
  *(Ammo **)(this + 8) = param_1;
  return;
}


