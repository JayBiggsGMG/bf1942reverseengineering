// Original: setRotation
// Cleaned: setRotation
// Address: 0x081B00C0


/* dice::ref2::world::BundleTemplate::setRotation(dice::ref2::Vec3 const&, int) */

void __thiscall
dice::ref2::world::BundleTemplate::setRotation(BundleTemplate *this,Vec3 *param_1,int param_2)

{
  if ((-1 < param_2) &&
     ((uint)param_2 < (uint)(*(int *)(this + 0x144) - *(int *)(this + 0x140) >> 2))) {
    setRotation<float>((BaseMatrix4 *)(*(int *)(*(int *)(this + 0x140) + param_2 * 4) + 0xc),
                       (BaseVector3 *)param_1);
  }
  return;
}

