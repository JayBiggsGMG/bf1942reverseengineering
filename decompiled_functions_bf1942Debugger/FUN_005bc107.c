/*
 * Program: BF1942_r.exe
 * Function: FUN_005bc107
 * Entry: 005bc107
 * Naming: address-based
 */


void FUN_005bc107(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b586c0;
  in_ECX[0x1b] = &PTR_LAB_00b586ac;
  (**(code **)(*DAT_00c285d4 + 0xb8))();
  FUN_004dd382();
  thunk_FUN_0048214e();
  thunk_FUN_0048214e();
  thunk_FUN_00482052();
  thunk_FUN_0048214e();
  FUN_005ad772();
  return;
}


