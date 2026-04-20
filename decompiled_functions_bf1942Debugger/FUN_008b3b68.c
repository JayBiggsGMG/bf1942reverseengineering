/*
 * Program: BF1942_r.exe
 * Function: FUN_008b3b68
 * Entry: 008b3b68
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008b3b68(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bb1490;
  in_ECX[6] = &PTR_LAB_00bb1454;
  if (in_ECX[0xf] != 0) {
    FUN_008ad14d(in_ECX);
  }
  if (in_ECX[0x10] != 0) {
    FUN_008ad14d(in_ECX);
  }
  FUN_008e1cc2();
  *in_ECX = &PTR_LAB_00baafc0;
  _DAT_00d378f4 = _DAT_00d378f4 + 1;
  *in_ECX = &PTR_LAB_00baafb8;
  return;
}


