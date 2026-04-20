/*
 * Program: BF1942_r.exe
 * Function: FUN_004d7e15
 * Entry: 004d7e15
 * Naming: address-based
 */


void FUN_004d7e15(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x58);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar3 = piVar2[4];
    if (iVar3 != 0) {
      FUN_004d7b95();
      thunk_FUN_00494f3a(iVar3);
    }
    FUN_004d4f50();
    piVar1 = *(int **)(in_ECX + 0x58);
  }
  FUN_004d6c51();
  return;
}


