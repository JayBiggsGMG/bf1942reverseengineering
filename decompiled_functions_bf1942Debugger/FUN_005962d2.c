/*
 * Program: BF1942_r.exe
 * Function: FUN_005962d2
 * Entry: 005962d2
 * Naming: address-based
 */


undefined1 * FUN_005962d2(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    FUN_0057b9dd();
    *(undefined1 *)(in_ECX + 0xa4) = 1;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0057b9dd();
  }
  return (undefined1 *)0x0;
}


