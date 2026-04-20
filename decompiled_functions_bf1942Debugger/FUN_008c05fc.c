/*
 * Program: BF1942_r.exe
 * Function: FUN_008c05fc
 * Entry: 008c05fc
 * Naming: address-based
 */


void FUN_008c05fc(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008c057f();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x90);
  }
  return;
}


