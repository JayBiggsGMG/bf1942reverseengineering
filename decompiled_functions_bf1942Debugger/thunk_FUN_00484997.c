/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00484997
 * Entry: 0040729d
 * Naming: address-based
 */


void thunk_FUN_00484997(void)

{
  undefined1 *in_ECX;
  undefined1 uStack_1;
  
  uStack_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = uStack_1;
  thunk_FUN_00425db6();
  return;
}


