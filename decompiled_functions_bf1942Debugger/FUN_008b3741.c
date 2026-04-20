/*
 * Program: BF1942_r.exe
 * Function: FUN_008b3741
 * Entry: 008b3741
 * Naming: address-based
 */


void FUN_008b3741(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008b369d();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x30);
  }
  return;
}


