/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BundleTemplate::setTransformation
 * Entry: 00197a34
 * Naming: semantic
 */


/* dice::ref2::world::BundleTemplate::setTransformation(dice::ref2::Mat4 const&, int) */

void __thiscall
dice::ref2::world::BundleTemplate::setTransformation(BundleTemplate *this,Mat4 *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_2 < 0) {
    return;
  }
  if (*(uint *)(this + 0x184) <= (uint)param_2) {
    return;
  }
  iVar1 = *(int *)(*(int *)(this + 0x180) + param_2 * 4);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(iVar1 + 0x14) = *(undefined8 *)param_1;
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(iVar1 + 0x1c) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(iVar1 + 0x24) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(iVar1 + 0x2c) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(iVar1 + 0x34) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(iVar1 + 0x3c) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(iVar1 + 0x44) = uVar3;
  *(undefined8 *)(iVar1 + 0x4c) = uVar2;
  return;
}


