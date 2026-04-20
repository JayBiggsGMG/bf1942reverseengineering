/*
 * Program: BF1942_r.exe
 * Function: FUN_008b3c03
 * Entry: 008b3c03
 * Naming: address-based
 */


void FUN_008b3c03(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008b3b68();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x48);
  }
  return;
}


