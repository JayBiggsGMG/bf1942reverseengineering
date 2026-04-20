/*
 * Program: BF1942_r.exe
 * Function: FUN_008b76b5
 * Entry: 008b76b5
 * Naming: address-based
 */


void FUN_008b76b5(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008b769b();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x40);
  }
  return;
}


