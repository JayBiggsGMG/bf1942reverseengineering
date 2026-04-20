/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BundleTemplate::getTransformation
 * Entry: 00197e04
 * Naming: semantic
 */


/* dice::ref2::world::BundleTemplate::getTransformation(int) const */

undefined8 * __thiscall
dice::ref2::world::BundleTemplate::getTransformation(BundleTemplate *this,int param_1)

{
  undefined8 *puVar1;
  
  if ((param_1 < 0) || (*(uint *)(this + 0x184) <= (uint)param_1)) {
    puVar1 = &DAT_009a2aa0;
  }
  else {
    puVar1 = (undefined8 *)(*(int *)(*(int *)(this + 0x180) + param_1 * 4) + 0x14);
  }
  return puVar1;
}


