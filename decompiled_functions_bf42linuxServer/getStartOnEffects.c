// Original: getStartOnEffects
// Cleaned: getStartOnEffects
// Address: 0x081E92A0


/* dice::ref2::world::EffectBundleTemplate::getStartOnEffects(int) */

undefined4 __thiscall
dice::ref2::world::EffectBundleTemplate::getStartOnEffects(EffectBundleTemplate *this,int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) ||
     ((uint)(*(int *)(this + 0x144) - *(int *)(this + 0x140) >> 2) <= (uint)param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(this + 0x140) + param_1 * 4) + 0x4c);
  }
  return uVar1;
}

