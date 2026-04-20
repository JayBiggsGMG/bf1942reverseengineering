/*
 * Program: BF1942_r.exe
 * Function: FUN_006b82b4
 * Entry: 006b82b4
 * Naming: address-based
 */


void FUN_006b82b4(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x10);
  while( true ) {
    if (piVar1 == *(int **)(in_ECX + 0x14)) {
      return;
    }
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 1;
  }
  FUN_006b7e36(&param_1,piVar1);
  return;
}


