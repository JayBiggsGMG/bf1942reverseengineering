/*
 * Program: BF1942_r.exe
 * Function: FUN_008b7961
 * Entry: 008b7961
 * Naming: address-based
 */


undefined4 FUN_008b7961(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0 || *(int *)(in_ECX + 0xc) != 0) {
    return 1;
  }
  return 0;
}


