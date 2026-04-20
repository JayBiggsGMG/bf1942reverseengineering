/*
 * Program: BF1942_r.exe
 * Function: FUN_00804804
 * Entry: 00804804
 * Naming: address-based
 */


int FUN_00804804(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x3c);
  while( true ) {
    if (piVar1 == *(int **)(in_ECX + 0x40)) {
      return -1;
    }
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 1;
  }
  return (int)piVar1 - (int)*(int **)(in_ECX + 0x3c) >> 2;
}


