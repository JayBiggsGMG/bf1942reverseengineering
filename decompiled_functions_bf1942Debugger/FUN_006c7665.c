/*
 * Program: BF1942_r.exe
 * Function: FUN_006c7665
 * Entry: 006c7665
 * Naming: address-based
 */


void FUN_006c7665(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_006c73ba(param_1);
  *piVar1 = *piVar1 - param_2;
  piVar1[1] = piVar1[1] + -1;
  return;
}


