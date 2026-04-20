/*
 * Program: BF1942_r.exe
 * Function: FUN_0079cf74
 * Entry: 0079cf74
 * Naming: address-based
 */


void FUN_0079cf74(undefined4 param_1,undefined4 *param_2)

{
  int in_ECX;
  
  FUN_0079c38f(param_1);
  *(undefined4 *)(in_ECX + 0x20) = *param_2;
  *(undefined4 *)(in_ECX + 0x24) = param_2[1];
  return;
}


