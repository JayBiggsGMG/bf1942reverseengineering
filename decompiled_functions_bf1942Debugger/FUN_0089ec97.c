/*
 * Program: BF1942_r.exe
 * Function: FUN_0089ec97
 * Entry: 0089ec97
 * Naming: address-based
 */


void FUN_0089ec97(int param_1)

{
  int in_ECX;
  
  FUN_00883433(param_1);
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x18);
  return;
}


