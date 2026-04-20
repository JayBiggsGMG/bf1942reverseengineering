/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042bec5
 * Entry: 00408cb0
 * Naming: address-based
 */


uint thunk_FUN_0042bec5(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 in_ECX;
  
  iVar1 = thunk_FUN_0042be2c();
  if ((iVar1 == 0) && (iVar1 = thunk_FUN_0042be2c(), iVar1 == 0)) {
    thunk_FUN_0042ae15(param_1,param_2);
    iVar1 = thunk_FUN_0042be2c();
    if (iVar1 == 0) {
      thunk_FUN_0042ae15(in_ECX,param_1);
      thunk_FUN_0042be2c();
      thunk_FUN_0042ae15(param_2,in_ECX);
      iVar1 = thunk_FUN_0042be2c();
      return -(uint)(iVar1 != 0) & 0xffffb1dd;
    }
  }
  return 0xffffb1dd;
}


