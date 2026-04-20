/*
 * Program: BF1942_r.exe
 * Function: FUN_006c9b35
 * Entry: 006c9b35
 * Naming: address-based
 */


void FUN_006c9b35(int *param_1)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = *(int **)(in_ECX + 0xc);
  while( true ) {
    if (piVar1 == *(int **)(in_ECX + 0x10)) {
      return;
    }
    if ((int *)*piVar1 == param_1) break;
    piVar1 = piVar1 + 1;
  }
  (**(code **)(*param_1 + 4))();
  FUN_006c97f6(&param_1,piVar1);
  return;
}


