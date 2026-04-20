/*
 * Program: BF1942_r.exe
 * Function: FUN_00528ccb
 * Entry: 00528ccb
 * Naming: address-based
 */


void FUN_00528ccb(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_005283b3();
  return;
}


