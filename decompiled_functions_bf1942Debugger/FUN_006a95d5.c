/*
 * Program: BF1942_r.exe
 * Function: FUN_006a95d5
 * Entry: 006a95d5
 * Naming: address-based
 */


void FUN_006a95d5(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_00642e08();
  iVar1 = *(int *)(in_ECX + 0x194);
  while (iVar1 != 0) {
    iVar1 = 0;
    if (*(int **)(in_ECX + 400) != (int *)0x0) {
      iVar1 = **(int **)(in_ECX + 400);
    }
    free(*(void **)(iVar1 + 0x28));
    FUN_006a8db7();
    iVar1 = *(int *)(in_ECX + 0x194);
  }
  FUN_00642e15();
  return;
}


