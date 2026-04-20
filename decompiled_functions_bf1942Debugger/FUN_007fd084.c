/*
 * Program: BF1942_r.exe
 * Function: FUN_007fd084
 * Entry: 007fd084
 * Naming: address-based
 */


undefined4 FUN_007fd084(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x1c);
}


