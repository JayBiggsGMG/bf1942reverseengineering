/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AnimatedBundleTemplate::setBoneOriginOffset
 * Entry: 000ca158
 * Naming: semantic
 */


/* dice::ref2::world::AnimatedBundleTemplate::setBoneOriginOffset(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::AnimatedBundleTemplate::setBoneOriginOffset
          (AnimatedBundleTemplate *this,Vec3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(this + 0x1b0) == 0) {
    return;
  }
  iVar3 = *(int *)(this + 0x1ac) + (*(int *)(this + 0x1b0) + -1) * 0x20;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(iVar3 + 0x18) = uVar1;
  *(undefined4 *)(iVar3 + 0x1c) = uVar2;
  return;
}


