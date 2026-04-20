/*
 * Program: BF1942_r.exe
 * Function: FUN_005e9f65
 * Entry: 005e9f65
 * Naming: address-based
 */


int * FUN_005e9f65(int *param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 == (int *)0x0) || (iVar1 = (**(code **)(*param_1 + 0xc))(), iVar1 != param_2)) {
    param_1 = (int *)0x0;
  }
  return param_1;
}


