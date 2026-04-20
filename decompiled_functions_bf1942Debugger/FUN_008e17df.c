/*
 * Program: BF1942_r.exe
 * Function: FUN_008e17df
 * Entry: 008e17df
 * Naming: address-based
 */


void FUN_008e17df(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008e174b();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x20);
  }
  return;
}


