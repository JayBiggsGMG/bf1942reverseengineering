/*
 * Program: BF1942_r.exe
 * Function: FUN_006ea770
 * Entry: 006ea770
 * Naming: address-based
 */


undefined4 FUN_006ea770(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + 1;
  return *(undefined4 *)(in_ECX + 0x20);
}


