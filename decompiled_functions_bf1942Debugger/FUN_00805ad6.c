/*
 * Program: BF1942_r.exe
 * Function: FUN_00805ad6
 * Entry: 00805ad6
 * Naming: address-based
 */


undefined4 FUN_00805ad6(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x1c);
}


