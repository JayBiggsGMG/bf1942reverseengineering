/*
 * Program: BF1942_r.exe
 * Function: FUN_005c23d5
 * Entry: 005c23d5
 * Naming: address-based
 */


void FUN_005c23d5(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b59568;
  in_ECX[0x1b] = &PTR_LAB_00b59558;
  in_ECX[0x47] = &PTR_LAB_00b594b0;
  (**(code **)(*DAT_00c285d4 + 0x90))();
  thunk_FUN_0042cf41();
  thunk_FUN_0042cf41();
  thunk_FUN_00480254();
  thunk_FUN_004231f4();
  thunk_FUN_004acd1d();
  thunk_FUN_004acd1d();
  FUN_0051300e();
  FUN_005ad772();
  return;
}


