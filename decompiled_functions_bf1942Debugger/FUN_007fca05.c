/*
 * Program: BF1942_r.exe
 * Function: FUN_007fca05
 * Entry: 007fca05
 * Naming: address-based
 */


void FUN_007fca05(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x1c);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    FUN_007fbdcf(*(undefined4 *)(param_1 + 4),piVar2 + 3);
    FUN_007fb884();
    piVar1 = *(int **)(in_ECX + 0x1c);
  }
  return;
}


