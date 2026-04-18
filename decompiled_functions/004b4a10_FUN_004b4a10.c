// Function: FUN_004b4a10
// Address: 004b4a10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004b4a10(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  
  if ((*(int *)(param_1 + 8) != 0) &&
     (fVar6 = (float10)FUN_00581960(),
     (float10)_DAT_008d1a58 <= fVar6 - (float10)*(double *)(param_1 + 0x68))) {
    *(double *)(param_1 + 0x68) = (double)fVar6;
    iVar2 = 0;
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      iVar2 = **(int **)(param_1 + 4);
    }
    iVar3 = *(int *)(iVar2 + 0x50) - *(int *)(iVar2 + 0x5c);
    if (0xe < iVar3) {
      iVar3 = 0xf;
    }
    iVar1 = *(int *)(iVar2 + 0x5c);
    iVar4 = FUN_004a6290();
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_004a5850(iVar2 + 8,*(undefined4 *)(iVar2 + 0x5c),iVar3,iVar1 == 0);
    }
    iVar3 = *(int *)(iVar2 + 0x5c) + iVar3;
    *(int *)(iVar2 + 0x5c) = iVar3;
    if (iVar3 == *(int *)(iVar2 + 0x50)) {
      FUN_004b4d10();
    }
    return uVar5;
  }
  return 0;
}


