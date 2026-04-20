/*
 * Program: BF1942_r.exe
 * Function: FUN_008e2b5c
 * Entry: 008e2b5c
 * Naming: address-based
 */


void FUN_008e2b5c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x50) = param_1;
  *(char **)(in_ECX + 0x10) = "TaskStrategicSearch";
  *(undefined4 *)(in_ECX + 0x38) = *param_2;
  *(undefined4 *)(in_ECX + 0x3c) = param_2[1];
  *(undefined4 *)(in_ECX + 0x40) = param_2[2];
  *(undefined4 *)(in_ECX + 0x44) = *param_3;
  *(undefined4 *)(in_ECX + 0x48) = param_3[1];
  *(undefined4 *)(in_ECX + 0x4c) = param_3[2];
  *(undefined4 *)(in_ECX + 0x300) = 0;
  *(undefined4 *)(in_ECX + 0x2f8) = param_5;
  *(undefined4 *)(in_ECX + 0x2fc) = param_6;
  *(undefined4 *)(in_ECX + 0x2f4) = param_7;
  *(undefined4 *)(in_ECX + 0x2ec) = param_8;
  *(undefined4 *)(in_ECX + 0x2f0) = param_9;
  *(undefined4 *)(in_ECX + 0x304) = param_4;
  return;
}


