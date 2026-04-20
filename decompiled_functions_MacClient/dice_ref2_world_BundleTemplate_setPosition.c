/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BundleTemplate::setPosition
 * Entry: 00197a98
 * Naming: semantic
 */


/* dice::ref2::world::BundleTemplate::setPosition(dice::ref2::Vec3 const&, int) */

void __thiscall
dice::ref2::world::BundleTemplate::setPosition(BundleTemplate *this,Vec3 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 < 0) {
    return;
  }
  if (*(uint *)(this + 0x184) <= (uint)param_2) {
    return;
  }
  iVar3 = *(int *)(*(int *)(this + 0x180) + param_2 * 4);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar3 + 0x44) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(iVar3 + 0x48) = uVar1;
  *(undefined4 *)(iVar3 + 0x4c) = uVar2;
  return;
}


