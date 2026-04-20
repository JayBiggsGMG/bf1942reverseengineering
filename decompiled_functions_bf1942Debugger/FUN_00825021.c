/*
 * Program: BF1942_r.exe
 * Function: FUN_00825021
 * Entry: 00825021
 * Naming: address-based
 */


int * FUN_00825021(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*param_1 + 4) + (int)param_1;
  }
  (*(code *)*param_2)(iVar1,param_2[1]);
  return param_1;
}


