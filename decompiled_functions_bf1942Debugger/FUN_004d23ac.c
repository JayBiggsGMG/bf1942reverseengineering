/*
 * Program: BF1942_r.exe
 * Function: FUN_004d23ac
 * Entry: 004d23ac
 * Naming: address-based
 */


int FUN_004d23ac(void)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  undefined4 local_4;
  
  iVar4 = 0;
  iVar1 = FUN_004d0bc7();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    local_4 = 0;
    if (0 < iVar1) {
      do {
        iVar2 = FUN_004d0bca();
        sVar3 = strlen(*(char **)(iVar2 + 4));
        local_4 = local_4 + 1;
        iVar4 = iVar4 + sVar3 + 1 + *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 0x14) * 2;
      } while (local_4 < iVar1);
    }
    iVar1 = iVar4 + -1 + iVar1;
  }
  return iVar1;
}


