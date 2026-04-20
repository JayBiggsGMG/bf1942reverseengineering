/*
 * Program: BF1942_r.exe
 * Function: FUN_005b911f
 * Entry: 005b911f
 * Naming: address-based
 */


void FUN_005b911f(int *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  if (param_1 == (int *)0x0) {
    *in_ECX = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 8))(0x492fe0fe);
    *in_ECX = uVar1;
  }
  return;
}


