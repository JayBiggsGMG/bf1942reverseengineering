/*
 * Program: BF1942_r.exe
 * Function: FUN_008be706
 * Entry: 008be706
 * Naming: address-based
 */


void FUN_008be706(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008be5b3();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x28);
  }
  return;
}


