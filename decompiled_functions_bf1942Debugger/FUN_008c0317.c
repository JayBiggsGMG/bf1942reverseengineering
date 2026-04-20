/*
 * Program: BF1942_r.exe
 * Function: FUN_008c0317
 * Entry: 008c0317
 * Naming: address-based
 */


void FUN_008c0317(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008c02fd();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x38);
  }
  return;
}


