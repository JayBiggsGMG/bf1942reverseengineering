/*
 * Program: BF1942_r.exe
 * Function: FUN_00704dc5
 * Entry: 00704dc5
 * Naming: address-based
 */


void FUN_00704dc5(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x140) = *param_1;
  *(undefined4 *)(in_ECX + 0x144) = param_1[1];
  *(undefined4 *)(in_ECX + 0x148) = param_1[2];
  return;
}


