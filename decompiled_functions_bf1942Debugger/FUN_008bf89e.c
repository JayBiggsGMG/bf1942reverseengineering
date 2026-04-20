/*
 * Program: BF1942_r.exe
 * Function: FUN_008bf89e
 * Entry: 008bf89e
 * Naming: address-based
 */


void FUN_008bf89e(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008bf86a();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x90);
  }
  return;
}


