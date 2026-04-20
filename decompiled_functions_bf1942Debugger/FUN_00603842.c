/*
 * Program: BF1942_r.exe
 * Function: FUN_00603842
 * Entry: 00603842
 * Naming: address-based
 */


undefined4 FUN_00603842(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x38) == 1) {
    return *(undefined4 *)(in_ECX + 0x14);
  }
  return *(undefined4 *)(in_ECX + 0x18);
}


