/*
 * Program: Battlefield 1942
 * Function: _sprintf
 * Entry: 00798984
 * Naming: semantic
 */


int _sprintf(char *param_1,char *param_2,...)

{
  int iVar1;
  undefined4 in_r5;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  char *pcStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  
  pcStack0000001c = param_2;
  uStack00000020 = in_r5;
  uStack00000024 = in_r6;
  uStack00000028 = in_r7;
  uStack0000002c = in_r8;
  uStack00000030 = in_r9;
  uStack00000034 = in_r10;
  iVar1 = _vsnprintf(param_1,0xffffffff,param_2,&stack0x00000020);
  return iVar1;
}


