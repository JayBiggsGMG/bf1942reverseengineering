/*
 * Program: BF1942_r.exe
 * Function: FUN_006a8d6b
 * Entry: 006a8d6b
 * Naming: address-based
 */


void FUN_006a8d6b(void)

{
  int in_ECX;
  
  FUN_006a8575();
  FUN_006a8575();
  *(undefined4 *)(in_ECX + 0x120) = *(undefined4 *)(in_ECX + 0x114);
  *(undefined4 *)(in_ECX + 0x11c) = *(undefined4 *)(in_ECX + 0x108);
  return;
}


