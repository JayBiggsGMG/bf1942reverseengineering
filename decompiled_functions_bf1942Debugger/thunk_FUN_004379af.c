/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004379af
 * Entry: 0040bded
 * Naming: address-based
 */


undefined4 thunk_FUN_004379af(void)

{
  undefined4 uVar1;
  
  if (DAT_00c06104 == (int *)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c3);
  return uVar1;
}


