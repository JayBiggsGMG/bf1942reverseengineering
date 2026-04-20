/*
 * Program: BF1942_r.exe
 * Function: FUN_00907856
 * Entry: 00907856
 * Naming: address-based
 */


bool FUN_00907856(char *param_1,undefined4 param_2)

{
  char cVar1;
  int *in_ECX;
  uint uVar2;
  
  uVar2 = (uint)in_ECX & 0xffffff;
  if (*param_1 != '\0') {
    uVar2 = CONCAT13(1,(int3)in_ECX);
  }
  cVar1 = (**(code **)(*in_ECX + 0x1c))(&stack0xfffffffb,param_2,uVar2);
  return cVar1 != '\0';
}


