/*
 * Program: BF1942_r.exe
 * Function: FUN_008e280d
 * Entry: 008e280d
 * Naming: address-based
 */


void FUN_008e280d(void)

{
  undefined4 *in_ECX;
  bool bVar1;
  
  bVar1 = DAT_00d397c8 == in_ECX;
  *in_ECX = &PTR_FUN_00bb43c0;
  if (bVar1) {
    DAT_00d397c8 = (undefined4 *)0x0;
  }
  FUN_008e277c();
  return;
}


