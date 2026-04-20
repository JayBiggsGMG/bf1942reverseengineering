/*
 * Program: BF1942_r.exe
 * Function: FUN_008b6495
 * Entry: 008b6495
 * Naming: address-based
 */


void FUN_008b6495(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008b6365();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0xa8);
  }
  return;
}


