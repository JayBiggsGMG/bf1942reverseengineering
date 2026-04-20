/*
 * Program: BF1942_r.exe
 * Function: FUN_005b91e4
 * Entry: 005b91e4
 * Naming: address-based
 */


void FUN_005b91e4(void)

{
  int in_ECX;
  
  FUN_005acfbf();
  if (*(int *)(in_ECX + 0x68) != 0) {
    *(undefined1 *)(in_ECX + 0x125) = 1;
  }
  return;
}


