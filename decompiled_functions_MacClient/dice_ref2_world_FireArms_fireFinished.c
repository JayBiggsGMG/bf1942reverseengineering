/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::fireFinished
 * Entry: 000e6124
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::fireFinished() */

void __thiscall dice::ref2::world::FireArms::fireFinished(FireArms *this)

{
  int iVar1;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  ulonglong uVar2;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  double dVar9;
  
  iVar1 = *(int *)(this + 0x4c);
  puVar3 = (undefined1 *)bulletInChamber(this);
  *puVar3 = 1;
  puVar4 = (undefined4 *)mags(this);
  if (0 < *(int *)*puVar4) {
    if (((*(char *)(iVar1 + 0x3e0) == '\0') && (uVar7 = *(uint *)(iVar1 + 0x28c), 1 < uVar7)) &&
       (*(char *)(iVar1 + 0x3f0) == '\0')) {
      puVar4 = (undefined4 *)mags(this);
      *(int *)*puVar4 = *(int *)*puVar4 - uVar7;
      *(int *)(this + 0x2a0) = *(int *)(this + 0x2a0) - *(int *)(iVar1 + 0x28c);
    }
    else {
      puVar4 = (undefined4 *)mags(this);
      *(int *)*puVar4 = *(int *)*puVar4 + -1;
      *(int *)(this + 0x2a0) = *(int *)(this + 0x2a0) + -1;
    }
    puVar4 = (undefined4 *)mags(this);
    if (*(int *)*puVar4 < 0) {
      puVar4 = (undefined4 *)mags(this);
      *(undefined4 *)*puVar4 = 0;
    }
    if (*(int *)(this + 0x2a0) < 0) {
      *(undefined4 *)(this + 0x2a0) = 0;
    }
    if ((*(char *)(iVar1 + 0x23d) != '\0') && (*(int *)(this + 0x2a0) == 0)) {
      piVar5 = (int *)getRootParent((ICompositeObject *)this);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
      }
      while (piVar5 != (int *)0x0) {
        uVar2 = (**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c4c5);
        if ((uVar2 & 0xffffffff) != 0) goto LAB_000e62e0;
        piVar5 = (int *)piVar5[0x14];
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
        }
      }
      uVar2 = 0;
LAB_000e62e0:
      if ((uVar2 & 0xffffffff) != 0) {
        uVar2 = uVar2 - 0x10c;
      }
      if (((uVar2 & 0xffffffff) != 0) &&
         (piVar5 = (int *)(**(code **)(*bf::game + 8))(bf::game,0x1d4c1), piVar5 != (int *)0x0)) {
        (**(code **)(*piVar5 + 0xf4))
                  (0x4202a05f20000000,piVar5,uVar2,0xffffffffffffffff,0xffffffffffffffff,
                   0xffffffffffffffff,0xffffffffffffffff);
      }
    }
  }
  dVar9 = 0.0;
  pfVar6 = (float *)timeToFireFinished(this);
  *pfVar6 = (float)dVar9;
  if (*(char *)(iVar1 + 0x3f2) != '\0') {
    iVar8 = 0;
    for (uVar7 = 0; uVar7 < *(uint *)(this + 0x1c8); uVar7 = uVar7 + 1) {
      (**(code **)(**(int **)(*(int *)(this + 0x1c4) + iVar8) + 0x24))
                (*(int **)(*(int *)(this + 0x1c4) + iVar8),1,0);
      iVar8 = iVar8 + 4;
    }
  }
  if ((*(char *)(iVar1 + 0x3f2) == '\0') && (*(uint *)(iVar1 + 0x28c) < 2)) {
    iVar8 = 0;
    for (uVar7 = 0; uVar7 < *(uint *)(this + 0x1c8); uVar7 = uVar7 + 1) {
      (**(code **)(**(int **)(*(int *)(this + 0x1c4) + iVar8) + 0x24))
                (*(int **)(*(int *)(this + 0x1c4) + iVar8),2,0);
      iVar8 = iVar8 + 4;
    }
  }
  if (*(char *)(iVar1 + 0x3db) != '\0') {
    *(float *)(this + 0x240) = 0.0;
    this[0x22c] = (FireArms)0x0;
  }
  return;
}


