/*
 * Program: BF1942_r.exe
 * Function: FUN_00801063
 * Entry: 00801063
 * Naming: address-based
 */


undefined4 FUN_00801063(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x40) == *(int *)(in_ECX + 0x2c)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0x40) + 0x28);
}


