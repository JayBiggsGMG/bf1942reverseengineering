/*
 * Program: BF1942_r.exe
 * Function: FUN_006c03b0
 * Entry: 006c03b0
 * Naming: address-based
 */


void FUN_006c03b0(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x38);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    thunk_FUN_00494f3a(piVar2[4]);
    FUN_006bf2c9();
    piVar1 = *(int **)(in_ECX + 0x38);
  }
  FUN_006bfe64();
  piVar1 = *(int **)(in_ECX + 0x2c);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    thunk_FUN_00494f3a(piVar2[4]);
    FUN_006bf258();
    piVar1 = *(int **)(in_ECX + 0x2c);
  }
  FUN_006bfdb8();
  return;
}


