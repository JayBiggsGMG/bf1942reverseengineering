/*
 * Program: BF1942_r.exe
 * Function: FUN_009009f0
 * Entry: 009009f0
 * Naming: address-based
 */


bool FUN_009009f0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x30))(param_1,param_2);
  return cVar1 != '\0';
}


