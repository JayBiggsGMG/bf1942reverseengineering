/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EffectBundleTemplate::setStartOnEffects
 * Entry: 00088f48
 * Naming: semantic
 */


/* dice::ref2::world::EffectBundleTemplate::setStartOnEffects(unsigned int, int) */

void __thiscall
dice::ref2::world::EffectBundleTemplate::setStartOnEffects
          (EffectBundleTemplate *this,uint param_1,int param_2)

{
  if (param_2 < 0) {
    return;
  }
  if (*(uint *)(this + 0x184) <= (uint)param_2) {
    return;
  }
  *(uint *)(*(int *)(*(int *)(this + 0x180) + param_2 * 4) + 0x54) = param_1;
  return;
}


