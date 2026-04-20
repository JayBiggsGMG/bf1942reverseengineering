/*
 * Program: BF1942_r.exe
 * Function: FUN_00645dc2
 * Entry: 00645dc2
 * Naming: address-based
 */


void FUN_00645dc2(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_00643b72();
  return;
}


