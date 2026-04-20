/*
 * Program: BF1942_r.exe
 * Function: FUN_0076b026
 * Entry: 0076b026
 * Naming: address-based
 */


void FUN_0076b026(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00494e6c(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = *param_3;
  }
  return;
}


