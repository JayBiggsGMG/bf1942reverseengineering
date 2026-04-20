/*
 * Program: BF1942_r.exe
 * Function: FUN_004c771a
 * Entry: 004c771a
 * Naming: address-based
 */


int FUN_004c771a(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    do {
      iVar1 = FUN_004d0c6e(param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 4));
  }
  return 0;
}


