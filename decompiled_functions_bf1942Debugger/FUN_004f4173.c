/*
 * Program: BF1942_r.exe
 * Function: FUN_004f4173
 * Entry: 004f4173
 * Naming: address-based
 */


void FUN_004f4173(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_004f2f36();
  return;
}


