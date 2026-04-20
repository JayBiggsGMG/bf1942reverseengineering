/*
 * Program: BF1942_r.exe
 * Function: FUN_0064c589
 * Entry: 0064c589
 * Naming: address-based
 */


void FUN_0064c589(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x20);
  while( true ) {
    if (piVar1 == *(int **)(in_ECX + 0x24)) {
      return;
    }
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 1;
  }
  FUN_0064c202(&param_1,piVar1);
  return;
}


