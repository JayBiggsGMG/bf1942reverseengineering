/*
 * Program: BF1942_r.exe
 * Function: FUN_008c1b81
 * Entry: 008c1b81
 * Naming: address-based
 */


void FUN_008c1b81(int param_1,int param_2)

{
  int *in_ECX;
  int iVar1;
  undefined4 *local_20;
  int local_10;
  undefined4 local_c;
  float local_8;
  
  FUN_008c1675(0);
  local_8 = -1e+20;
  local_10 = -1;
  local_c = 0xe0ad78ec;
  iVar1 = param_1;
  if (0 < param_1) {
    do {
      FUN_008c1b56(&local_10);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = 0;
  if (0 < in_ECX[1] * *in_ECX) {
    do {
      if (local_8 < *(float *)(in_ECX[2] + iVar1 * 4)) {
        FUN_008c1adc();
        local_c = *(undefined4 *)(in_ECX[2] + iVar1 * 4);
        local_10 = iVar1;
        FUN_008c1b56(&local_10);
        local_8 = (float)local_20[1];
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < in_ECX[1] * *in_ECX);
  }
  while (param_1 = param_1 + -1, -1 < param_1) {
    *(undefined4 *)(param_2 + param_1 * 4) = *local_20;
    FUN_008c1adc();
  }
  FUN_008c1a68();
  return;
}


