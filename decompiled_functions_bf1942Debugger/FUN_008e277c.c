/*
 * Program: BF1942_r.exe
 * Function: FUN_008e277c
 * Entry: 008e277c
 * Naming: address-based
 */


void FUN_008e277c(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bb54a8;
  if (in_ECX[5] != 0) {
    FUN_008e366b(in_ECX);
  }
  return;
}


