// Original: setPosition
// Cleaned: setPosition
// Address: 0x081B0050


/* dice::ref2::world::BundleTemplate::setPosition(dice::ref2::Vec3 const&, int) */

void __thiscall
dice::ref2::world::BundleTemplate::setPosition(BundleTemplate *this,Vec3 *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < param_2) &&
     ((uint)param_2 < (uint)(*(int *)(this + 0x144) - *(int *)(this + 0x140) >> 2))) {
    iVar1 = *(int *)(*(int *)(this + 0x140) + param_2 * 4);
    *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(param_1 + 8);
  }
  return;
}

