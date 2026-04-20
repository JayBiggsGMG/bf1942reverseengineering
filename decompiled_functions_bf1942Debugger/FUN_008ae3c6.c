/*
 * Program: BF1942_r.exe
 * Function: FUN_008ae3c6
 * Entry: 008ae3c6
 * Naming: address-based
 */


void FUN_008ae3c6(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_008add6a();
  return;
}


