/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00438d30
 * Entry: 00401a0f
 * Naming: address-based
 */


undefined4 thunk_FUN_00438d30(void)

{
  undefined4 uVar1;
  
  if (DAT_00c06104 == (int *)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
  return uVar1;
}


