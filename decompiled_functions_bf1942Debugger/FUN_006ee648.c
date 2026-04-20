/*
 * Program: BF1942_r.exe
 * Function: FUN_006ee648
 * Entry: 006ee648
 * Naming: address-based
 */


void FUN_006ee648(int param_1)

{
  int in_ECX;
  
  FUN_006ee51b(param_1);
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined1 *)(in_ECX + 0x14) = *(undefined1 *)(param_1 + 0x14);
  return;
}


