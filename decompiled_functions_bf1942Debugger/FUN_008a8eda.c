/*
 * Program: BF1942_r.exe
 * Function: FUN_008a8eda
 * Entry: 008a8eda
 * Naming: address-based
 */


undefined4
FUN_008a8eda(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  undefined4 in_EDX;
  
  iVar1 = thunk_FUN_00494e6c(0x274);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00896c45(in_ECX,in_EDX,param_1,param_2,param_3,param_4,param_5);
  }
  return uVar2;
}


