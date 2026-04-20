/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004abd16
 * Entry: 004081b1
 * Naming: address-based
 */


void thunk_FUN_004abd16(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00494e6c(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = *param_3;
    puVar1[3] = param_3[1];
  }
  return;
}


