/*
 * Program: BF1942_r.exe
 * Function: FUN_006ea1e9
 * Entry: 006ea1e9
 * Naming: address-based
 */


void FUN_006ea1e9(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x78) = *(int *)(in_ECX + 0x78) + -1;
  if (*(char *)(in_ECX + 0x7c) != '\0') {
    FUN_00604d7c();
    *(undefined1 *)(in_ECX + 0x7c) = 0;
  }
  return;
}


