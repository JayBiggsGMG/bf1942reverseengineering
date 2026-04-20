// Original: setBoneOriginOffset
// Cleaned: setBoneOriginOffset
// Address: 0x0826F6F0


/* dice::ref2::world::AnimatedBundleTemplate::setBoneOriginOffset(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::AnimatedBundleTemplate::setBoneOriginOffset
          (AnimatedBundleTemplate *this,Vec3 *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x168) - *(int *)(this + 0x164) >> 5;
  if (iVar1 != 0) {
    iVar1 = *(int *)(this + 0x164) + -0x20 + iVar1 * 0x20;
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_1 + 8);
  }
  return;
}

