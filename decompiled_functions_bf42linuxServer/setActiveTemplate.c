// Original: setActiveTemplate
// Cleaned: setActiveTemplate
// Address: 0x081B04C0


/* dice::ref2::world::BundleTemplate::setActiveTemplate(int) */

void __thiscall
dice::ref2::world::BundleTemplate::setActiveTemplate(BundleTemplate *this,int param_1)

{
  if ((-1 < param_1) &&
     ((uint)param_1 < (uint)(*(int *)(this + 0x144) - *(int *)(this + 0x140) >> 2))) {
    mActiveMemberId = param_1;
  }
  return;
}

