/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::Reload
 * Entry: 000e7c18
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::Reload() */

void __thiscall dice::ref2::world::FireArms::Reload(FireArms *this)

{
  undefined4 *puVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  double dVar5;
  
  iVar4 = *(int *)(this + 0x4c);
  if (((*(int *)(iVar4 + 0x2a0) != 0) && (*(int *)(iVar4 + 0x2a8) != 1)) &&
     ((*(char *)(iVar4 + 0x3f1) == '\0' || (puVar1 = (undefined4 *)mags(this), *(int *)*puVar1 < 1))
     )) {
    dVar5 = (double)*(float *)(iVar4 + 0x2b4);
    pfVar2 = (float *)timeToReloadFinished(this);
    *pfVar2 = (float)dVar5;
    piVar3 = *(int **)(this + 0x100);
    if ((piVar3 != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(*piVar3 + 0x10))(piVar3,0), piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0xc))(piVar3,1);
    }
    if ((0.0 < *(float *)(iVar4 + 0x230)) &&
       (iVar4 = (**(code **)(*(int *)this + 0x74))(this), iVar4 != 0)) {
      piVar3 = (int *)(**(code **)(*(int *)this + 0x74))(this);
      (**(code **)(*piVar3 + 0x24))(piVar3,0,1);
    }
    if (0.0 < *(float *)(this + 0x1d4)) {
      setZoom(this,0);
    }
  }
  return;
}


