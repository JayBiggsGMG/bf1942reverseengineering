/*
 * Program: BF1942_r.exe
 * Function: FUN_00484997
 * Entry: 00484997
 * Naming: address-based
 */


void FUN_00484997(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  thunk_FUN_00425db6();
  return;
}


