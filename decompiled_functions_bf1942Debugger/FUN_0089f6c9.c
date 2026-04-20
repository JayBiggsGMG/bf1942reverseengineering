/*
 * Program: BF1942_r.exe
 * Function: FUN_0089f6c9
 * Entry: 0089f6c9
 * Naming: address-based
 */


void FUN_0089f6c9(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_2;
  FUN_008d26d1(param_4 + 300,param_3,param_5,0);
  FUN_008dcc41(param_1,in_ECX + 2,DAT_00d34b88,DAT_00d34b80);
  in_ECX[0x12] = in_ECX + 0x3188;
  in_ECX[0x3196] = param_4;
  return;
}


