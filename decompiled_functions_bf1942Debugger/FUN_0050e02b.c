/*
 * Program: BF1942_r.exe
 * Function: FUN_0050e02b
 * Entry: 0050e02b
 * Naming: address-based
 */


void FUN_0050e02b(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  if ((*(int *)(DAT_00c1c248 + 0x218) == 0) || (*(char *)(in_ECX + 0x100) != '\0')) {
    iVar2 = (**(code **)(*DAT_00c285dc + 0x30))();
    piVar1 = *(int **)(iVar2 + 4);
    if (piVar1 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)*piVar1;
    }
    if (piVar4 != piVar1) {
      iVar3 = thunk_FUN_004204e0();
      *(int *)(iVar3 + 0x11c) = *(int *)(iVar3 + 0x11c) + 1;
      piVar4 = (int *)*piVar4;
    }
    if (piVar4 != *(int **)(iVar2 + 4)) {
      iVar3 = thunk_FUN_004204e0();
      *(int *)(iVar3 + 0x120) = *(int *)(iVar3 + 0x120) + 1;
      if (*piVar4 != *(int *)(iVar2 + 4)) {
        iVar2 = thunk_FUN_004204e0();
        *(int *)(iVar2 + 0x124) = *(int *)(iVar2 + 0x124) + 1;
      }
    }
  }
  return;
}


