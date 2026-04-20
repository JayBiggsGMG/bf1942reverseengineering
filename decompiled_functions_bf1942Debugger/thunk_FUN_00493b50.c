/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00493b50
 * Entry: 0040a655
 * Naming: address-based
 */


undefined4 thunk_FUN_00493b50(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 in_EDX;
  
  FUN_00493669();
  thunk_FUN_0049369d();
  if (in_ECX == *(int *)(DAT_00c1ddf0 + 4)) {
    thunk_FUN_004939b6();
    uVar1 = 1;
  }
  else {
    uVar1 = thunk_FUN_004930ba(in_EDX);
  }
  return uVar1;
}


