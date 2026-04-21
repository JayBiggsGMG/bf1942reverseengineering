/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SoldierAmmo::SoldierAmmo
 * Entry: 00431f1c
 * Naming: semantic
 */


/* dice::bf::menu::SoldierAmmo::SoldierAmmo(dice::bf::menu::Ammo*) */

void __thiscall dice::bf::menu::SoldierAmmo::SoldierAmmo(SoldierAmmo *this,Ammo *param_1)

{
  uint uVar1;
  
  *(undefined ***)this = &PTR__SoldierAmmo_0092ad50;
  *(undefined4 *)(this + 4) = 0;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x10) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x20) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x30) = 0;
  }
  *(Ammo **)(this + 8) = param_1;
  return;
}


