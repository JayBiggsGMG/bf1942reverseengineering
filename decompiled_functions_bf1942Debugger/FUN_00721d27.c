/*
 * Program: BF1942_r.exe
 * Function: FUN_00721d27
 * Entry: 00721d27
 * Naming: address-based
 */


void FUN_00721d27(void)

{
  int in_ECX;
  int *piVar1;
  
  for (piVar1 = *(int **)(in_ECX + 8); piVar1 != *(int **)(in_ECX + 0xc); piVar1 = piVar1 + 1) {
    if (*piVar1 != 0) {
      thunk_FUN_00494f3a(*piVar1);
      *piVar1 = 0;
    }
  }
  thunk_FUN_0049d02e();
  FUN_00721998();
  *(undefined4 *)(in_ECX + 0x178) = 0;
  *(undefined4 *)(in_ECX + 0x17c) = 0;
  *(undefined4 *)(in_ECX + 0x180) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}


