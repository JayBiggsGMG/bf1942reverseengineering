/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SoldierAmmo::setPrimaryAmmo
 * Entry: 004337d0
 * Naming: semantic
 */


/* dice::bf::menu::SoldierAmmo::setPrimaryAmmo(dice::ref2::world::FireArms*) */

void __thiscall dice::bf::menu::SoldierAmmo::setPrimaryAmmo(SoldierAmmo *this,FireArms *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
  iVar2 = *(int *)(iVar2 + 4);
  iVar1 = *(int *)(*(int *)(param_1 + 0x4c) + 0x2a0);
  puVar3 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
  Ammo::setPrimaryAmmo(*(Ammo **)(this + 8),*(int *)*puVar3,iVar1,iVar2 + -1);
  return;
}


