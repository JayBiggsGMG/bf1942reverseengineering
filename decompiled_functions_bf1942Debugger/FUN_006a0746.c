/*
 * Program: BF1942_r.exe
 * Function: FUN_006a0746
 * Entry: 006a0746
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006a0746(undefined4 param_1,float *param_2,float *param_3)

{
  int iVar1;
  
  DAT_00c745d0 = DAT_00c745d0 + 1;
  DAT_00c745c8 = param_2;
  DAT_00c745c4 = param_3;
  DAT_00c745cc = param_1;
  _DAT_00c745d8 = *param_3 - *param_2;
  _DAT_00c745dc = param_3[1] - param_2[1];
  _DAT_00c745e0 = param_3[2] - param_2[2];
  FUN_006a067e();
  iVar1 = FUN_0069f2d1();
  DAT_00c745d4 = DAT_00c745d4 + iVar1;
  return 1;
}


