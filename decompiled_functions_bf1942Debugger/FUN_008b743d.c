/*
 * Program: BF1942_r.exe
 * Function: FUN_008b743d
 * Entry: 008b743d
 * Naming: address-based
 */


void FUN_008b743d(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008b7423();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x30);
  }
  return;
}


