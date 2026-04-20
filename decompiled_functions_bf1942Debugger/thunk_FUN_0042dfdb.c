/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042dfdb
 * Entry: 004044bc
 * Naming: address-based
 */


void thunk_FUN_0042dfdb(void)

{
  undefined1 *in_ECX;
  undefined1 uStack_1;
  
  uStack_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = uStack_1;
  thunk_FUN_0042bd5f();
  return;
}


