/*
 * Program: BF1942_r.exe
 * Function: FUN_008d10bb
 * Entry: 008d10bb
 * Naming: address-based
 */


void FUN_008d10bb(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar3 = piVar2[4];
    if (iVar3 != 0) {
      FUN_008cfe21();
      thunk_FUN_00494f3a(iVar3);
    }
    FUN_008cc8d6();
    piVar1 = *(int **)(in_ECX + 4);
  }
  FUN_008cf465();
  return;
}


