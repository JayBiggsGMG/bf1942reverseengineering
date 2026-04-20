/*
 * Program: BF1942_r.exe
 * Function: FUN_00900a1a
 * Entry: 00900a1a
 * Naming: address-based
 */


bool FUN_00900a1a(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x30))(param_1,param_2);
  return cVar1 != '\0';
}


