/*
 * Program: BF1942_r.exe
 * Function: FUN_00834071
 * Entry: 00834071
 * Naming: address-based
 */


void FUN_00834071(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008acf4f();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x28);
  }
  return;
}


