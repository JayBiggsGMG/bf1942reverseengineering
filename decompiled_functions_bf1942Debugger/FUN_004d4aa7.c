/*
 * Program: BF1942_r.exe
 * Function: FUN_004d4aa7
 * Entry: 004d4aa7
 * Naming: address-based
 */


void FUN_004d4aa7(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 8);
  if (iVar2 != 0) {
    iVar1 = 0;
    if (*(int **)(in_ECX + 4) != (int *)0x0) {
      iVar1 = **(int **)(in_ECX + 4);
    }
    if (*(int *)(iVar1 + 0x1c) <= param_1) {
      while (iVar2 != 0) {
        iVar2 = 0;
        if (*(int **)(in_ECX + 4) != (int *)0x0) {
          iVar2 = **(int **)(in_ECX + 4);
        }
        if (*(int *)(iVar2 + 0x1c) == param_1) {
          return;
        }
        FUN_004d4a40();
        iVar2 = *(int *)(in_ECX + 8);
      }
    }
  }
  return;
}


