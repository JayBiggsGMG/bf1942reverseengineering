/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EffectBundleTemplate::setStopOnEffects
 * Entry: 00088f70
 * Naming: semantic
 */


/* dice::ref2::world::EffectBundleTemplate::setStopOnEffects(unsigned int, int) */

void __thiscall
dice::ref2::world::EffectBundleTemplate::setStopOnEffects
          (EffectBundleTemplate *this,uint param_1,int param_2)

{
  if (param_2 < 0) {
    return;
  }
  if (*(uint *)(this + 0x184) <= (uint)param_2) {
    return;
  }
  *(uint *)(*(int *)(*(int *)(this + 0x180) + param_2 * 4) + 0x58) = param_1;
  return;
}


