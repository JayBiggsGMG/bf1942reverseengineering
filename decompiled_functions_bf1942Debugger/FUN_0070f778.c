/*
 * Program: BF1942_r.exe
 * Function: FUN_0070f778
 * Entry: 0070f778
 * Naming: address-based
 */


void FUN_0070f778(int *param_1,undefined4 param_2)

{
  int *in_ECX;
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    piVar1 = param_1;
    FUN_0070f6a8(param_2);
    FUN_0070e4e4(piVar1);
    (**(code **)*param_1)();
    (**(code **)(*param_1 + 0x10))(param_2);
    (**(code **)(*in_ECX + 0x18))(param_1);
  }
  return;
}


