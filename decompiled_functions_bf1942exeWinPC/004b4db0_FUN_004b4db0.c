// Function: FUN_004b4db0
// Address: 004b4db0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004b4db0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  
  if ((*(int *)(param_1 + 8) != 0) &&
     (fVar6 = (float10)FUN_00581960(),
     (float10)_DAT_008d1a78 <= fVar6 - (float10)*(double *)(param_1 + 0x20))) {
    *(double *)(param_1 + 0x20) = (double)fVar6;
    iVar2 = 0;
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      iVar2 = **(int **)(param_1 + 4);
    }
    iVar3 = *(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0x14);
    if (0x7f < iVar3) {
      iVar3 = 0x80;
    }
    iVar1 = *(int *)(iVar2 + 0x14);
    iVar4 = FUN_004a6290();
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_004a5a50((undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x14),iVar3,iVar1 == 0)
      ;
    }
    iVar3 = *(int *)(iVar2 + 0x14) + iVar3;
    *(int *)(iVar2 + 0x14) = iVar3;
    if (iVar3 == *(int *)(iVar2 + 0x10)) {
      FUN_0045bb60(*(undefined4 *)(iVar2 + 8));
      FUN_004b4d10();
    }
    return uVar5;
  }
  return 0;
}


