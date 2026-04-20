/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::startedEjecting
 * Entry: 000ee4e8
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::startedEjecting() const */

uint __thiscall dice::ref2::world::FireArms::startedEjecting(FireArms *this)

{
  int iVar1;
  float *pfVar2;
  
  iVar1 = *(int *)(this + 0x4c);
  pfVar2 = (float *)timeToEjectClipFinished(this);
  return ((uint)(byte)((*(float *)(iVar1 + 0x3f4) == *pfVar2) << 1) << 0x1c) >> 0x1d;
}


