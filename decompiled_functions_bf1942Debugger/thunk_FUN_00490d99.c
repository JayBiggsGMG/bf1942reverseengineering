/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00490d99
 * Entry: 004015e6
 * Naming: address-based
 */


undefined4 * thunk_FUN_00490d99(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = thunk_FUN_00490a52(param_2);
  uVar2 = thunk_FUN_00429445(param_2);
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return param_1;
}


