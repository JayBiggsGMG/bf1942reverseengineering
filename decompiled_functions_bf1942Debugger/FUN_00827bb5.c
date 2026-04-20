/*
 * Program: BF1942_r.exe
 * Function: FUN_00827bb5
 * Entry: 00827bb5
 * Naming: address-based
 */


void FUN_00827bb5(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_008260f3();
  return;
}


