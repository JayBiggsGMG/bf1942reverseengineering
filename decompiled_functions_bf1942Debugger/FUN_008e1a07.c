/*
 * Program: BF1942_r.exe
 * Function: FUN_008e1a07
 * Entry: 008e1a07
 * Naming: address-based
 */


undefined4 FUN_008e1a07(int param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x18) != '\0') {
    FUN_008e1801();
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0xc) + param_1 * 4);
}


