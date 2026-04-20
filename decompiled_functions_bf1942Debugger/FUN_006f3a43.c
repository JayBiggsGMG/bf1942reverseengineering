/*
 * Program: BF1942_r.exe
 * Function: FUN_006f3a43
 * Entry: 006f3a43
 * Naming: address-based
 */


undefined4
FUN_006f3a43(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  iVar1 = thunk_FUN_00494e6c(0x60);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007470ac(in_ECX,param_1,param_2,param_3,param_4,param_5);
  }
  return uVar2;
}


