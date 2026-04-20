/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00473150
 * Entry: 00403ad0
 * Naming: address-based
 */


undefined4 thunk_FUN_00473150(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 0x11) ||
     ((((0x12 < param_1 && (param_1 != 0x407)) && (param_1 != 0x40c)) &&
      ((param_1 < 0x411 || ((0x412 < param_1 && (param_1 != 0x812)))))))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


