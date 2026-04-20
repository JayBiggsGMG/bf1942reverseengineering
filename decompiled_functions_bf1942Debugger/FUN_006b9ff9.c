/*
 * Program: BF1942_r.exe
 * Function: FUN_006b9ff9
 * Entry: 006b9ff9
 * Naming: address-based
 */


void FUN_006b9ff9(float param_1,float param_2,float param_3,float param_4)

{
  int in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0xbf800000;
  FUN_006b9fd7(&local_10,-param_3);
  local_10 = 0;
  local_c = 0;
  local_8 = 0x3f800000;
  FUN_006b9fd7(&local_10,-param_4);
  local_c = 0;
  local_8 = 0;
  local_10 = 0xbf800000;
  FUN_006b9fd7(&local_10,param_1 * -0.5);
  local_10 = 0x3f800000;
  local_c = 0;
  local_8 = 0;
  FUN_006b9fd7(&local_10,param_1 * -0.5);
  local_10 = 0;
  local_8 = 0;
  local_c = 0xbf800000;
  FUN_006b9fd7(&local_10,param_2 * -0.5);
  local_10 = 0;
  local_c = 0x3f800000;
  local_8 = 0;
  FUN_006b9fd7(&local_10,param_2 * -0.5);
  *(float *)(in_ECX + 0x10c) = param_3;
  *(float *)(in_ECX + 0x110) = param_4;
  return;
}


