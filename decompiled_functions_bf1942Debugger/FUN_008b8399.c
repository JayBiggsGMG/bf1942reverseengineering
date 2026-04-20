/*
 * Program: BF1942_r.exe
 * Function: FUN_008b8399
 * Entry: 008b8399
 * Naming: address-based
 */


void FUN_008b8399(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008b837f();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x30);
  }
  return;
}


