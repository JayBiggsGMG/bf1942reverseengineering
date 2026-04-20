/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BundleTemplate::setActiveTemplate
 * Entry: 0019825c
 * Naming: semantic
 */


/* dice::ref2::world::BundleTemplate::setActiveTemplate(int) */

void __thiscall
dice::ref2::world::BundleTemplate::setActiveTemplate(BundleTemplate *this,int param_1)

{
  if ((-1 < param_1) && ((uint)param_1 < *(uint *)(this + 0x184))) {
    mActiveMemberId = param_1;
  }
  return;
}


