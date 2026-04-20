/*
 * Program: BF1942_r.exe
 * Function: FUN_005e7890
 * Entry: 005e7890
 * Naming: address-based
 */


void FUN_005e7890(byte param_1)

{
  FUN_005e7870();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_00c4cc18 + 0x18))();
  }
  return;
}


