/*
 * Program: BF1942_r.exe
 * Function: FUN_004cdfd6
 * Entry: 004cdfd6
 * Naming: address-based
 */


int FUN_004cdfd6(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x6c)) {
    piVar2 = (int *)(*(int *)(in_ECX + 8) + 4);
    do {
      if (*piVar2 == param_1) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 7;
    } while (iVar1 < *(int *)(in_ECX + 0x6c));
  }
  return -1;
}


