/*
 * Program: BF1942_r.exe
 * Function: FUN_006fbd15
 * Entry: 006fbd15
 * Naming: address-based
 */


void FUN_006fbd15(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_006f9fa6();
  return;
}


