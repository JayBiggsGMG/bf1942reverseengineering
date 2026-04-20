/*
 * Program: BF1942_r.exe
 * Function: FUN_00823e27
 * Entry: 00823e27
 * Naming: address-based
 */


void FUN_00823e27(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_008239d7();
  return;
}


