/*
 * Program: BF1942_r.exe
 * Function: FUN_008489db
 * Entry: 008489db
 * Naming: address-based
 */


void FUN_008489db(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00848756();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x48);
  }
  return;
}


