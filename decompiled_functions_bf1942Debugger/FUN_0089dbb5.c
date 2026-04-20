/*
 * Program: BF1942_r.exe
 * Function: FUN_0089dbb5
 * Entry: 0089dbb5
 * Naming: address-based
 */


void FUN_0089dbb5(char param_1)

{
  int *in_ECX;
  
  if (((char)in_ECX[1] != '\0') && (param_1 == '\0')) {
    (**(code **)(*in_ECX + 0x14))();
  }
  *(char *)(in_ECX + 1) = param_1;
  return;
}


