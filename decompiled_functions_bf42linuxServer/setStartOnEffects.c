// Original: setStartOnEffects
// Cleaned: setStartOnEffects
// Address: 0x081E9240


/* dice::ref2::world::EffectBundleTemplate::setStartOnEffects(unsigned int, int) */

void __thiscall
dice::ref2::world::EffectBundleTemplate::setStartOnEffects
          (EffectBundleTemplate *this,uint param_1,int param_2)

{
  if ((-1 < param_2) &&
     ((uint)param_2 < (uint)(*(int *)(this + 0x144) - *(int *)(this + 0x140) >> 2))) {
    *(uint *)(*(int *)(*(int *)(this + 0x140) + param_2 * 4) + 0x4c) = param_1;
  }
  return;
}

