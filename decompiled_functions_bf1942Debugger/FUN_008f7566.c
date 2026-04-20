/*
 * Program: BF1942_r.exe
 * Function: FUN_008f7566
 * Entry: 008f7566
 * Naming: address-based
 */


undefined4 FUN_008f7566(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  int in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  param_4 = param_4 + *(float *)(in_ECX + 0xc);
  *(float *)(in_ECX + 0xc) = param_4;
  if (*(float *)(in_ECX + 0x10) <= param_4) {
    local_18 = 0;
    local_14 = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    if (*(int **)(in_ECX + 8) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 8) + 0x40))(param_1,param_3,param_2,&local_18);
    }
  }
  return 1;
}


