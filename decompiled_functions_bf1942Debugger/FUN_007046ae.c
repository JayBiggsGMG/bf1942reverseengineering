/*
 * Program: BF1942_r.exe
 * Function: FUN_007046ae
 * Entry: 007046ae
 * Naming: address-based
 */


void FUN_007046ae(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_00703eb9();
  return;
}


