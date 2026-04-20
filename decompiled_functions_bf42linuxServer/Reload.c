// Original: Reload
// Cleaned: Reload
// Address: 0x08290DF0


/* dice::ref2::world::FireArms::Reload() */

void __thiscall dice::ref2::world::FireArms::Reload(FireArms *this)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  
  iVar2 = *(int *)(this + 0x4c);
  if (((*(int *)(iVar2 + 0x228) != 0) && (*(int *)(iVar2 + 0x230) != 1)) &&
     ((*(char *)(iVar2 + 0x349) == '\0' || (puVar1 = (undefined4 *)mags(this), *(int *)*puVar1 < 1))
     )) {
    puVar1 = (undefined4 *)timeToReloadFinished(this);
    *puVar1 = *(undefined4 *)(iVar2 + 0x23c);
    if ((*(int **)(this + 0xf8) != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(**(int **)(this + 0xf8) + 0x10))
                                  (*(undefined4 *)(this + 0xf8),0,extraout_ECX,extraout_ECX),
       piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0xc))(piVar3,1,piVar3,piVar3);
    }
    if ((0.0 < *(float *)(iVar2 + 0x1e0)) &&
       (iVar2 = (**(code **)(*(int *)this + 0x7c))(this), iVar2 != 0)) {
      piVar3 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
      (**(code **)(*piVar3 + 0x2c))(piVar3,0,1);
    }
    if (0.0 < *(float *)(this + 0x1cc)) {
      setZoom(this,false);
    }
  }
  return;
}

