/*
 * Program: BF1942_r.exe
 * Function: FUN_008e2827
 * Entry: 008e2827
 * Naming: address-based
 */


void FUN_008e2827(void)

{
  undefined4 *in_ECX;
  bool bVar1;
  
  bVar1 = DAT_00d397cc == in_ECX;
  *in_ECX = &PTR_FUN_00bb43b0;
  if (bVar1) {
    DAT_00d397cc = (undefined4 *)0x0;
  }
  FUN_008e277c();
  return;
}


