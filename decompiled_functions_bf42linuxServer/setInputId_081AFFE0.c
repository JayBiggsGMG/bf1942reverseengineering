// Original: setInputId
// Cleaned: setInputId
// Address: 0x081AFFE0


/* dice::ref2::world::BundleTemplate::setInputId(int, int) */

void __thiscall
dice::ref2::world::BundleTemplate::setInputId(BundleTemplate *this,int param_1,int param_2)

{
  if ((-1 < param_2) &&
     ((uint)param_2 < (uint)(*(int *)(this + 0x144) - *(int *)(this + 0x140) >> 2))) {
    *(int *)(*(int *)(*(int *)(this + 0x140) + param_2 * 4) + 4) = param_1;
  }
  return;
}

