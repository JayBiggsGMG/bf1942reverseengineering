/*
 * Program: BF1942_r.exe
 * Function: FUN_004c75cc
 * Entry: 004c75cc
 * Naming: address-based
 */


undefined4 FUN_004c75cc(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    do {
      iVar1 = FUN_004d0bc7();
      if (iVar1 != 0) {
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 4));
  }
  return 1;
}


