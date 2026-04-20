/*
 * Program: BF1942_r.exe
 * Function: FUN_008b7ebe
 * Entry: 008b7ebe
 * Naming: address-based
 */


void FUN_008b7ebe(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008b7e84();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x40);
  }
  return;
}


