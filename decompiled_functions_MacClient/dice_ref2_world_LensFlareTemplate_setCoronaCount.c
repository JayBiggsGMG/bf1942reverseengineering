/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareTemplate::setCoronaCount
 * Entry: 000c27f8
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareTemplate::setCoronaCount(int) */

void __thiscall
dice::ref2::world::LensFlareTemplate::setCoronaCount(LensFlareTemplate *this,int param_1)

{
  if (0 < *(int *)(this + 0x18c)) {
    return;
  }
  *(int *)(this + 0x18c) = param_1;
  return;
}


