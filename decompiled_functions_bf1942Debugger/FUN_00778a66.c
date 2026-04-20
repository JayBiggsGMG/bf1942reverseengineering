/*
 * Program: BF1942_r.exe
 * Function: FUN_00778a66
 * Entry: 00778a66
 * Naming: address-based
 */


void FUN_00778a66(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar3 = piVar2[0xb];
    if (iVar3 != 0) {
      thunk_FUN_00418867();
      thunk_FUN_00494f3a(iVar3);
    }
    FUN_00775f73();
    piVar1 = *(int **)(param_1 + 4);
  }
  FUN_00778247();
  return;
}


