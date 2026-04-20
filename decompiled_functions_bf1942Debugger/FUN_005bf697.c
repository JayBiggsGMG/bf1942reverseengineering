/*
 * Program: BF1942_r.exe
 * Function: FUN_005bf697
 * Entry: 005bf697
 * Naming: address-based
 */


void FUN_005bf697(void)

{
  undefined1 *in_ECX;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)in_ECX >> 0x18);
  *in_ECX = local_1;
  FUN_005bed8e();
  return;
}


