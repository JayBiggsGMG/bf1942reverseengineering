/*
 * Program: BF1942_r.exe
 * Function: FUN_008e2df5
 * Entry: 008e2df5
 * Naming: address-based
 */


void FUN_008e2df5(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = param_1;
  *(undefined4 *)(in_ECX + 0x44) = param_2;
  *(undefined4 *)(in_ECX + 0x4c) = param_3;
  *(undefined4 *)(in_ECX + 0x40) = param_4;
  *(char **)(in_ECX + 0x10) = "TaskAStarStrategicSearch";
  *(undefined4 *)(in_ECX + 0x48) = param_5;
  *(undefined4 *)(in_ECX + 0x34) = 2;
  return;
}


