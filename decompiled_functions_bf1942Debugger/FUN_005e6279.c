/*
 * Program: BF1942_r.exe
 * Function: FUN_005e6279
 * Entry: 005e6279
 * Naming: address-based
 */


void FUN_005e6279(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b5e1a8;
  if (DAT_00c4cc14 != 0) {
    FUN_005e61a4();
  }
  if (DAT_00c4cc18 != 0) {
    FUN_005e61a4();
    return;
  }
  return;
}


