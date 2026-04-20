/*
 * Program: BF1942_r.exe
 * Function: FUN_006b3b2f
 * Entry: 006b3b2f
 * Naming: address-based
 */


void FUN_006b3b2f(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  for (piVar2 = *(int **)(in_ECX + 0x18); piVar2 != *(int **)(in_ECX + 0x1c); piVar2 = piVar2 + 1) {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      FUN_006b2f41();
      thunk_FUN_00494f3a(iVar1);
    }
  }
  thunk_FUN_0042d633();
  FUN_006b1d45();
  FUN_006b28a4();
  return;
}


