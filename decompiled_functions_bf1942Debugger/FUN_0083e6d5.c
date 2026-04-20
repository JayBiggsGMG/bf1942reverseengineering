/*
 * Program: BF1942_r.exe
 * Function: FUN_0083e6d5
 * Entry: 0083e6d5
 * Naming: address-based
 */


void FUN_0083e6d5(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  FUN_00824494();
  piVar1 = *(int **)(in_ECX + 0x1dc);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    thunk_FUN_0047e54e(*(undefined4 *)(param_1 + 4),piVar2 + 3);
    FUN_008351bf();
    piVar1 = *(int **)(in_ECX + 0x1dc);
  }
  FUN_00824494();
  return;
}


