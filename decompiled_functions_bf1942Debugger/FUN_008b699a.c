/*
 * Program: BF1942_r.exe
 * Function: FUN_008b699a
 * Entry: 008b699a
 * Naming: address-based
 */


void FUN_008b699a(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008b6877();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0xc0);
  }
  return;
}


