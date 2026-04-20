/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::getTimeToNotAllowChange
 * Entry: 000ee5a0
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::getTimeToNotAllowChange() */

double __thiscall dice::ref2::world::FireArms::getTimeToNotAllowChange(FireArms *this)

{
  double dVar1;
  
  dVar1 = -1.0;
  if (*(float *)(*(int *)(this + 0x4c) + 0x3e4) != -1.0) {
    dVar1 = (double)(*(float *)(this + 0x23c) - *(float *)(*(int *)(this + 0x4c) + 0x3e4));
  }
  return dVar1;
}


