/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00424579
 * Entry: 00407df1
 * Naming: address-based
 */


void thunk_FUN_00424579(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1c) != '\0') {
    (**(code **)(*DAT_00c3a7f4 + 0x18))();
    return;
  }
  FUN_00616dd4();
  return;
}


