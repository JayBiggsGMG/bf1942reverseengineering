/*
 * Program: BF1942_r.exe
 * Function: FUN_0096cca2
 * Entry: 0096cca2
 * Naming: address-based
 */


undefined1 FUN_0096cca2(void)

{
  undefined1 uVar1;
  undefined1 *in_ECX;
  int in_EDX;
  
  if (0 < in_EDX) {
    do {
      uVar1 = FUN_0096cc68();
      *in_ECX = uVar1;
      in_ECX = in_ECX + 1;
      in_EDX = in_EDX + -1;
    } while (in_EDX != 0);
  }
  return 1;
}


