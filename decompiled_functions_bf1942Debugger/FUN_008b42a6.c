/*
 * Program: BF1942_r.exe
 * Function: FUN_008b42a6
 * Entry: 008b42a6
 * Naming: address-based
 */


void FUN_008b42a6(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008b4246();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x14);
  }
  return;
}


