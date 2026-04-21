// Original: getTotalAmmo
// Cleaned: getTotalAmmo
// Address: 0x08293BD0


/* dice::ref2::world::FireArms::getTotalAmmo() */

int __thiscall dice::ref2::world::FireArms::getTotalAmmo(FireArms *this)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  if ((*(int *)(*(int *)(this + 0x4c) + 0x234) == -1) ||
     (puVar1 = (undefined4 *)mags(this), *(int *)*puVar1 == -1)) {
    iVar4 = -1;
  }
  else {
    for (uVar3 = 0; piVar2 = (int *)mags(this), uVar3 < (uint)(piVar2[1] - *piVar2 >> 2);
        uVar3 = uVar3 + 1) {
      piVar2 = (int *)mags(this);
      iVar4 = iVar4 + *(int *)(uVar3 * 4 + *piVar2);
    }
  }
  return iVar4;
}

