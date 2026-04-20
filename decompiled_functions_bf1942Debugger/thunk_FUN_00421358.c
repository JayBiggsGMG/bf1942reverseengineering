/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00421358
 * Entry: 00406708
 * Naming: address-based
 */


undefined4 thunk_FUN_00421358(uint param_1)

{
  undefined4 uVar1;
  uint *in_ECX;
  
  if (((*in_ECX & param_1) == *in_ECX) && ((~param_1 & in_ECX[1]) == in_ECX[1])) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


