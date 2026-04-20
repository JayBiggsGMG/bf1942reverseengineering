/*
 * Program: BF1942_r.exe
 * Function: FUN_006ccd24
 * Entry: 006ccd24
 * Naming: address-based
 */


void FUN_006ccd24(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_006cba71();
  return;
}


