/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042417b
 * Entry: 004067f3
 * Naming: address-based
 */


void thunk_FUN_0042417b(void)

{
  undefined1 *in_ECX;
  undefined1 uStack_1;
  
  uStack_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = uStack_1;
  thunk_FUN_0042329f();
  return;
}


