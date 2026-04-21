/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareTemplate::setLensFlareCount
 * Entry: 000c27e4
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareTemplate::setLensFlareCount(int) */

void __thiscall
dice::ref2::world::LensFlareTemplate::setLensFlareCount(LensFlareTemplate *this,int param_1)

{
  if (*(int *)(this + 0x184) != 0) {
    return;
  }
  *(int *)(this + 0x184) = param_1;
  return;
}


