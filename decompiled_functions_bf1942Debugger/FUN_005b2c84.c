/*
 * Program: BF1942_r.exe
 * Function: FUN_005b2c84
 * Entry: 005b2c84
 * Naming: address-based
 */


void FUN_005b2c84(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b57680;
  in_ECX[0x1b] = &PTR_LAB_00b5766c;
  in_ECX[0x47] = &PTR_LAB_00b5764c;
  FUN_005b0fb9();
  FUN_005b2c1a();
  thunk_FUN_0042cf41();
  thunk_FUN_0042cf41();
  thunk_FUN_0042cf41();
  thunk_FUN_00482052();
  FUN_005c9112();
  return;
}


