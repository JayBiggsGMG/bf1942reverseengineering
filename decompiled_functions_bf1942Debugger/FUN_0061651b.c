/*
 * Program: BF1942_r.exe
 * Function: FUN_0061651b
 * Entry: 0061651b
 * Naming: address-based
 */


int FUN_0061651b(undefined4 *param_1)

{
  int *piVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [8];
  
  local_2c = *param_1;
  local_28 = param_1[1];
  local_14 = 0;
  local_10 = 0;
  local_24 = 0;
  uStack_20 = 0;
  piVar1 = (int *)FUN_0061655b(local_c,&local_2c);
  return *piVar1 + 0x14;
}


