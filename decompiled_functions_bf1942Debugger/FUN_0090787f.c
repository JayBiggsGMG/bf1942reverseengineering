/*
 * Program: BF1942_r.exe
 * Function: FUN_0090787f
 * Entry: 0090787f
 * Naming: address-based
 */


bool FUN_0090787f(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  int *in_ECX;
  
  param_1 = (undefined4 *)*param_1;
  cVar1 = (**(code **)(*in_ECX + 0x30))(&param_1,param_2);
  return cVar1 != '\0';
}


