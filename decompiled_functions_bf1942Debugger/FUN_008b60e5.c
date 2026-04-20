/*
 * Program: BF1942_r.exe
 * Function: FUN_008b60e5
 * Entry: 008b60e5
 * Naming: address-based
 */


void FUN_008b60e5(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008b6066();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x78);
  }
  return;
}


