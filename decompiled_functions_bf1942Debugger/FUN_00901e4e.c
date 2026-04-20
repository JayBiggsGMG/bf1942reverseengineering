/*
 * Program: BF1942_r.exe
 * Function: FUN_00901e4e
 * Entry: 00901e4e
 * Naming: address-based
 */


void FUN_00901e4e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  int in_ECX;
  
  *(undefined4 *)(param_5 + 8) = *(undefined4 *)(in_ECX + 4);
  *(undefined4 *)(param_5 + 0xc) = *(undefined4 *)(in_ECX + 8);
  FUN_00900f99(param_1,param_2,param_3,param_4,param_5);
  return;
}


