// Original: getTransformation
// Cleaned: getTransformation
// Address: 0x081B03B0


/* dice::ref2::world::BundleTemplate::getTransformation(int) const */

undefined4 * __thiscall
dice::ref2::world::BundleTemplate::getTransformation(BundleTemplate *this,int param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 < 0) ||
     ((uint)(*(int *)(this + 0x144) - *(int *)(this + 0x140) >> 2) <= (uint)param_1)) {
    puVar1 = &world::idMat;
  }
  else {
    puVar1 = (undefined4 *)(*(int *)(*(int *)(this + 0x140) + param_1 * 4) + 0xc);
  }
  return puVar1;
}

