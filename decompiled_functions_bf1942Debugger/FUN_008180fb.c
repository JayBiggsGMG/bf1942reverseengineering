/*
 * Program: BF1942_r.exe
 * Function: FUN_008180fb
 * Entry: 008180fb
 * Naming: address-based
 */


void FUN_008180fb(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_00817a63();
  return;
}


