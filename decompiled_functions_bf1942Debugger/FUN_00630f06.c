/*
 * Program: BF1942_r.exe
 * Function: FUN_00630f06
 * Entry: 00630f06
 * Naming: address-based
 */


void FUN_00630f06(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_006306db();
  return;
}


