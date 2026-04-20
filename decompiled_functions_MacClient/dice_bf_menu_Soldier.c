/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Soldier::Soldier
 * Entry: 004575e4
 * Naming: semantic
 */


/* dice::bf::menu::Soldier::Soldier(dice::bf::menu::SoldierAmmo*, dice::bf::menu::CrossHair*,
   dice::bf::menu::OverHeatRecover*) */

void __thiscall
dice::bf::menu::Soldier::Soldier
          (Soldier *this,SoldierAmmo *param_1,CrossHair *param_2,OverHeatRecover *param_3)

{
  uint uVar1;
  
  *(undefined ***)this = &PTR__IMenuObject_0092b6d0;
  *(undefined ***)this = &PTR__Soldier_0092af60;
  *(undefined4 *)(this + 4) = 0;
  *(float *)(this + 0x1c) = 1.0;
  *(float *)(this + 0x20) = 1.0;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x24) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x34) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x44) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x54) = 0;
  }
  *(SoldierAmmo **)(this + 8) = param_1;
  *(CrossHair **)(this + 0xc) = param_2;
  *(OverHeatRecover **)(this + 0x10) = param_3;
  return;
}


