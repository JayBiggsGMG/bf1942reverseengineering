/*
 * Program: BF1942_r.exe
 * Function: FUN_004dc6b3
 * Entry: 004dc6b3
 * Naming: address-based
 */


void FUN_004dc6b3(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0xc);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    if (*(char *)(piVar2[4] + 8) != '\0') {
      FUN_004f4c2b(param_1,0xbf800000,0);
    }
    FUN_004daf0a();
    piVar1 = *(int **)(in_ECX + 0xc);
  }
  return;
}


