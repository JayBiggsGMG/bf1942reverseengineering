/*
 * Program: BF1942_r.exe
 * Function: FUN_006fc354
 * Entry: 006fc354
 * Naming: address-based
 */


void FUN_006fc354(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_006f9dc0();
  return;
}


