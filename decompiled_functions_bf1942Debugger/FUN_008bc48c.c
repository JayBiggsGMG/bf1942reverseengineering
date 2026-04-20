/*
 * Program: BF1942_r.exe
 * Function: FUN_008bc48c
 * Entry: 008bc48c
 * Naming: address-based
 */


void FUN_008bc48c(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008bc419();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x1a0);
  }
  return;
}


