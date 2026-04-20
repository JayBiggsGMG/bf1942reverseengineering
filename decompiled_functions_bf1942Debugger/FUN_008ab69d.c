/*
 * Program: BF1942_r.exe
 * Function: FUN_008ab69d
 * Entry: 008ab69d
 * Naming: address-based
 */


void FUN_008ab69d(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008ab502();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x18);
  }
  return;
}


