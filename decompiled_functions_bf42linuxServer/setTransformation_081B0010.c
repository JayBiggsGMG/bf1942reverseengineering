// Original: setTransformation
// Cleaned: setTransformation
// Address: 0x081B0010


/* dice::ref2::world::BundleTemplate::setTransformation(dice::ref2::Mat4 const&, int) */

void __thiscall
dice::ref2::world::BundleTemplate::setTransformation(BundleTemplate *this,Mat4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((-1 < param_2) &&
     ((uint)param_2 < (uint)(*(int *)(this + 0x144) - *(int *)(this + 0x140) >> 2))) {
    puVar2 = (undefined4 *)(*(int *)(*(int *)(this + 0x140) + param_2 * 4) + 0xc);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *(undefined4 *)param_1;
      param_1 = param_1 + 4;
      puVar2 = puVar2 + 1;
    }
  }
  return;
}

