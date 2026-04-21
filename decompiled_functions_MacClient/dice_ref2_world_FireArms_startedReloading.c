/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::startedReloading
 * Entry: 000ee528
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::startedReloading() const */

uint __thiscall dice::ref2::world::FireArms::startedReloading(FireArms *this)

{
  int iVar1;
  float *pfVar2;
  
  iVar1 = *(int *)(this + 0x4c);
  pfVar2 = (float *)timeToReloadFinished(this);
  return ((uint)(byte)((*(float *)(iVar1 + 0x2b4) == *pfVar2) << 1) << 0x1c) >> 0x1d;
}


