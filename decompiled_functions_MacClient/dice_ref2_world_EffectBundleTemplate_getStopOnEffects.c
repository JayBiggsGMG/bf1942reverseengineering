/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EffectBundleTemplate::getStopOnEffects
 * Entry: 00088fc8
 * Naming: semantic
 */


/* dice::ref2::world::EffectBundleTemplate::getStopOnEffects(int) */

undefined4 __thiscall
dice::ref2::world::EffectBundleTemplate::getStopOnEffects(EffectBundleTemplate *this,int param_1)

{
  if ((-1 < param_1) && ((uint)param_1 < *(uint *)(this + 0x184))) {
    return *(undefined4 *)(*(int *)(*(int *)(this + 0x180) + param_1 * 4) + 0x58);
  }
  return 0;
}


