/*
 * Program: BF1942_r.exe
 * Function: FUN_00840715
 * Entry: 00840715
 * Naming: address-based
 */


void FUN_00840715(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_0083b0c1();
  return;
}


