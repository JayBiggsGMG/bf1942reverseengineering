/*
 * Program: BF1942_r.exe
 * Function: FUN_008e3ef2
 * Entry: 008e3ef2
 * Naming: address-based
 */


undefined4 FUN_008e3ef2(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    return *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x10);
  }
  return 0;
}


