/*
 * Program: BF1942_r.exe
 * Function: FUN_005e313c
 * Entry: 005e313c
 * Naming: address-based
 */


void FUN_005e313c(byte param_1)

{
  FUN_005815e1();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_00c4cbc8 + 0x18))();
  }
  return;
}


