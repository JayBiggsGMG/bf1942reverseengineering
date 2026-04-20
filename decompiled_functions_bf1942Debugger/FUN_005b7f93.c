/*
 * Program: BF1942_r.exe
 * Function: FUN_005b7f93
 * Entry: 005b7f93
 * Naming: address-based
 */


void FUN_005b7f93(byte param_1)

{
  FUN_005b7f26();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_00c4b244 + 0x18))();
  }
  return;
}


