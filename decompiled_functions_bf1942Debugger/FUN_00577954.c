/*
 * Program: BF1942_r.exe
 * Function: FUN_00577954
 * Entry: 00577954
 * Naming: address-based
 */


void FUN_00577954(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_0050f6f4();
  return;
}


