/*
 * Program: BF1942_r.exe
 * Function: FUN_005b13c2
 * Entry: 005b13c2
 * Naming: address-based
 */


int FUN_005b13c2(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  
  iVar3 = 0;
  if ((*(int *)(*(int *)(in_ECX + 0x4c) + 0x3a0) == -1) ||
     (iVar1 = FUN_005b0822(), **(int **)(iVar1 + 4) == -1)) {
    iVar3 = -1;
  }
  else {
    uVar4 = 0;
    FUN_005b0822();
    iVar1 = thunk_FUN_0047360f();
    if (iVar1 != 0) {
      do {
        iVar1 = FUN_005b0822();
        iVar3 = iVar3 + *(int *)(*(int *)(iVar1 + 4) + uVar4 * 4);
        uVar4 = uVar4 + 1;
        FUN_005b0822();
        uVar2 = thunk_FUN_0047360f();
      } while (uVar4 < uVar2);
    }
  }
  return iVar3;
}


