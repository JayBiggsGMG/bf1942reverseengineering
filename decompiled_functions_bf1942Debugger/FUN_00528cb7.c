/*
 * Program: BF1942_r.exe
 * Function: FUN_00528cb7
 * Entry: 00528cb7
 * Naming: address-based
 */


void FUN_00528cb7(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_00528381();
  return;
}


