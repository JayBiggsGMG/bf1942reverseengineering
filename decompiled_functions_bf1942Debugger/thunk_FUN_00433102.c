/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00433102
 * Entry: 00401aaa
 * Naming: address-based
 */


undefined4 thunk_FUN_00433102(void)

{
  undefined4 uVar1;
  
  if (DAT_00c06104 == (int *)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(*DAT_00c06104 + 8))(120000);
  return uVar1;
}


