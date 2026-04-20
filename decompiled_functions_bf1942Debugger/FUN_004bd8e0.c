/*
 * Program: BF1942_r.exe
 * Function: FUN_004bd8e0
 * Entry: 004bd8e0
 * Naming: address-based
 */


bool FUN_004bd8e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = thunk_FUN_00494e6c(0x2c);
  if (iVar1 == 0) {
    param_4 = 0;
  }
  else {
    param_4 = FUN_004c1859(param_1,in_ECX,param_2,param_3,param_4);
  }
  if (param_4 != 0) {
    FUN_004bd8a1(*(undefined4 *)(in_ECX + 0x44),&param_4);
  }
  return param_4 != 0;
}


