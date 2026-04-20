/*
 * Program: BF1942_r.exe
 * Function: FUN_00704d60
 * Entry: 00704d60
 * Naming: address-based
 */


void FUN_00704d60(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x128) = *param_1;
  *(undefined4 *)(in_ECX + 300) = param_1[1];
  *(undefined4 *)(in_ECX + 0x130) = param_1[2];
  return;
}


