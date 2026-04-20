/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_009005c9
 * Entry: 009005bd
 * Naming: address-based
 */


void thunk_FUN_009005c9(void)

{
  ushort *in_ECX;
  byte *in_EDX;
  
  for (; *in_EDX != 0; in_EDX = in_EDX + 1) {
    *in_ECX = (ushort)*in_EDX;
    in_ECX = in_ECX + 1;
  }
  *in_ECX = 0;
  return;
}


