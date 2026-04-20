/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BundleTemplate::setRandomGeometries
 * Entry: 00197ad4
 * Naming: semantic
 */


/* dice::ref2::world::BundleTemplate::setRandomGeometries(int, int) */

void __thiscall
dice::ref2::world::BundleTemplate::setRandomGeometries(BundleTemplate *this,int param_1,int param_2)

{
  if (param_2 < 0) {
    return;
  }
  if (*(uint *)(this + 0x184) <= (uint)param_2) {
    return;
  }
  *(int *)(*(int *)(*(int *)(this + 0x180) + param_2 * 4) + 0x10) = param_1;
  return;
}


