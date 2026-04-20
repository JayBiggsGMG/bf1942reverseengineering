/*
 * Program: BF1942_r.exe
 * Function: FUN_0051e16a
 * Entry: 0051e16a
 * Naming: address-based
 */


undefined4 FUN_0051e16a(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  char *in_ECX;
  undefined1 local_14 [8];
  undefined4 local_c;
  int local_8;
  
  if (((*in_ECX == '\0') || (*(int *)(in_ECX + 0xc) < param_3)) || (param_3 < *(int *)(in_ECX + 8)))
  {
    uVar1 = 0;
  }
  else {
    local_8 = param_3;
    local_c = param_1;
    FUN_0051e0c1(local_14,&local_c);
    in_ECX[0x30] = '\0';
    uVar1 = 1;
  }
  return uVar1;
}


