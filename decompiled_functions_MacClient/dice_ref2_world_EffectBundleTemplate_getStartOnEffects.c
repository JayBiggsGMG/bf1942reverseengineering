/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EffectBundleTemplate::getStartOnEffects
 * Entry: 00088f98
 * Naming: semantic
 */


/* dice::ref2::world::EffectBundleTemplate::getStartOnEffects(int) */

undefined4 __thiscall
dice::ref2::world::EffectBundleTemplate::getStartOnEffects(EffectBundleTemplate *this,int param_1)

{
  if ((-1 < param_1) && ((uint)param_1 < *(uint *)(this + 0x184))) {
    return *(undefined4 *)(*(int *)(*(int *)(this + 0x180) + param_1 * 4) + 0x54);
  }
  return 0;
}


