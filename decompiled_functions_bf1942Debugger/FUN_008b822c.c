/*
 * Program: BF1942_r.exe
 * Function: FUN_008b822c
 * Entry: 008b822c
 * Naming: address-based
 */


void FUN_008b822c(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008b80cc();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x28);
  }
  return;
}


