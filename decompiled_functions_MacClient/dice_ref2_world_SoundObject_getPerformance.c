/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SoundObject::getPerformance
 * Entry: 00060978
 * Naming: semantic
 */


/* dice::ref2::world::SoundObject::getPerformance(unsigned int) */

undefined4 __thiscall dice::ref2::world::SoundObject::getPerformance(SoundObject *this,uint param_1)

{
  if (param_1 < *(uint *)(this + 0xc)) {
    return *(undefined4 *)(*(int *)(this + 8) + param_1 * 4);
  }
  return 0;
}


