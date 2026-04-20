/*
 * Program: BF1942_r.exe
 * Function: FUN_0079c501
 * Entry: 0079c501
 * Naming: address-based
 */


void FUN_0079c501(int param_1)

{
  int in_ECX;
  
  FUN_0079c38f(param_1);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}


