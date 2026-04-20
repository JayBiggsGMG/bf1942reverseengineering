/*
 * Program: BF1942_r.exe
 * Function: FUN_006b9f10
 * Entry: 006b9f10
 * Naming: address-based
 */


void FUN_006b9f10(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0xbf800000;
  FUN_006b9c52(&local_10,param_1);
  local_10 = 0;
  local_c = 0;
  local_8 = 0x3f800000;
  FUN_006b9c52(&local_10,param_2);
  local_c = 0;
  local_8 = 0;
  local_10 = 0xbf800000;
  FUN_006b9c52(&local_10,param_1);
  local_10 = 0x3f800000;
  local_c = 0;
  local_8 = 0;
  FUN_006b9c52(&local_10,param_2);
  local_10 = 0;
  local_c = 0x3f800000;
  local_8 = 0;
  FUN_006b9c52(&local_10,param_2);
  local_10 = 0;
  local_8 = 0;
  local_c = 0xbf800000;
  FUN_006b9c52(&local_10,param_1);
  return;
}


