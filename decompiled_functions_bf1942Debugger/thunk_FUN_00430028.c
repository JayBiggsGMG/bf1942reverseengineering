/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00430028
 * Entry: 00407059
 * Naming: address-based
 */


void thunk_FUN_00430028(void)

{
  uint in_ECX;
  
  if (in_ECX < DAT_00bfc9b8) {
    (**(code **)(*DAT_00c3a7f4 + 0x10))();
    return;
  }
  FUN_00616dcb();
  return;
}


