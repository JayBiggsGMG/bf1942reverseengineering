/*
 * Program: Battlefield 1942
 * Function: _snprintf
 * Entry: 00798948
 * Naming: semantic
 */


int _snprintf(char *param_1,size_t param_2,char *param_3,...)

{
  int iVar1;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  char *pcStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  
  pcStack00000020 = param_3;
  uStack00000024 = in_r6;
  uStack00000028 = in_r7;
  uStack0000002c = in_r8;
  uStack00000030 = in_r9;
  uStack00000034 = in_r10;
  iVar1 = _vsnprintf(param_1,param_2,param_3,&stack0x00000024);
  return iVar1;
}


