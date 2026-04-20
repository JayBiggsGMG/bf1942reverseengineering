/*
 * Program: BF1942_r.exe
 * Function: FUN_00800a52
 * Entry: 00800a52
 * Naming: address-based
 */


int FUN_00800a52(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00494e6c(0x30);
  if (iVar1 != 0) {
    FUN_008004ab(param_1,param_2,param_3,param_4,param_5);
  }
  return iVar1;
}


