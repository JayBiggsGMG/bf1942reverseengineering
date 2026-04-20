/*
 * Program: BF1942_r.exe
 * Function: FUN_004d7a1a
 * Entry: 004d7a1a
 * Naming: address-based
 */


void FUN_004d7a1a(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x34);
  while( true ) {
    if (piVar1 == *(int **)(in_ECX + 0x38)) {
      return;
    }
    if (param_1 == *piVar1) break;
    piVar1 = piVar1 + 1;
  }
  FUN_004d782d(&param_1,piVar1);
  *(undefined1 *)(in_ECX + 0x40) = 1;
  return;
}


