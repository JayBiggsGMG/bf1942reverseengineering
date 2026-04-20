/*
 * Program: BF1942_r.exe
 * Function: FUN_006b9e92
 * Entry: 006b9e92
 * Naming: address-based
 */


void FUN_006b9e92(float param_1)

{
  int in_ECX;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  if (0.0 < param_1) {
    local_10 = 0;
    local_c = 0;
    local_8 = param_1;
    *(float *)(in_ECX + 0x110) = param_1;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0x3f800000;
    FUN_006b9c52(&local_1c,&local_10);
  }
  return;
}


