/*
 * Program: BF1942_r.exe
 * Function: FUN_008e2b18
 * Entry: 008e2b18
 * Naming: address-based
 */


void FUN_008e2b18(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  int in_ECX;
  
  *(char **)(in_ECX + 0x10) = "TaskGetStrategicCellInfoNo";
  *(undefined4 *)(in_ECX + 0x38) = *param_2;
  *(undefined4 *)(in_ECX + 0x3c) = param_2[1];
  *(undefined4 *)(in_ECX + 0x40) = param_2[2];
  *(undefined4 *)(in_ECX + 0x44) = param_1;
  *(undefined4 **)(in_ECX + 0x1e0) = param_4;
  *param_4 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1e8) = 0;
  *(undefined4 *)(in_ECX + 0x1e4) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1ec) = param_3;
  return;
}


