/*
 * Program: BF1942_r.exe
 * Function: FUN_005f4ef8
 * Entry: 005f4ef8
 * Naming: address-based
 */


void FUN_005f4ef8(int *param_1,undefined4 param_2)

{
  int *in_ECX;
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    piVar1 = param_1;
    FUN_005f4ebe(param_2);
    FUN_005f49d2(piVar1);
    (**(code **)*param_1)();
    (**(code **)(*param_1 + 0x10))(param_2);
    (**(code **)(*in_ECX + 0x18))(param_1);
  }
  return;
}


