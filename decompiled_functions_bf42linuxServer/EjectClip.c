// Original: EjectClip
// Cleaned: EjectClip
// Address: 0x08290D90


/* dice::ref2::world::FireArms::EjectClip() */

void __thiscall dice::ref2::world::FireArms::EjectClip(FireArms *this)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  
  iVar1 = *(int *)(this + 0x4c);
  puVar2 = (undefined4 *)timeToEjectClipFinished(this);
  *puVar2 = *(undefined4 *)(iVar1 + 0x34c);
  this[0x29e] = (FireArms)0x0;
  if (*(int **)(this + 0xf8) != (int *)0x0) {
    piVar3 = (int *)(**(code **)(**(int **)(this + 0xf8) + 0x10))
                              (*(undefined4 *)(this + 0xf8),0,extraout_ECX,extraout_ECX);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xc))(piVar3,6,piVar3,piVar3);
    }
  }
  return;
}

