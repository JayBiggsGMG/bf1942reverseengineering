/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawner::getHasUseButton
 * Entry: 00152550
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawner::getHasUseButton() */

uint __thiscall dice::ref2::world::ObjectSpawner::getHasUseButton(ObjectSpawner *this)

{
  return ((uint)(byte)((0.0 < *(float *)(*(int *)(this + 0x4c) + 0x1b8)) << 2) << 0x1c) >> 0x1e;
}


