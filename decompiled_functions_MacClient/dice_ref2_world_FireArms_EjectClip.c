/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::EjectClip
 * Entry: 000e7b90
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::EjectClip() */

void __thiscall dice::ref2::world::FireArms::EjectClip(FireArms *this)

{
  float *pfVar1;
  int *piVar2;
  double dVar3;
  
  dVar3 = (double)*(float *)(*(int *)(this + 0x4c) + 0x3f4);
  pfVar1 = (float *)timeToEjectClipFinished(this);
  *pfVar1 = (float)dVar3;
  this[0x2a6] = (FireArms)0x0;
  piVar2 = *(int **)(this + 0x100);
  if ((piVar2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 0x10))(piVar2,0), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0xc))(piVar2,6);
  }
  return;
}


