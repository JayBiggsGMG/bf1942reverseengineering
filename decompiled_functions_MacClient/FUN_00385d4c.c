/*
 * Program: Battlefield 1942
 * Function: FUN_00385d4c
 * Entry: 00385d4c
 * Naming: address-based
 */


void FUN_00385d4c(int *param_1,int param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  int iVar1;
  
  if (*param_1 != 0) {
    ___msl_assertion_failed("!c->init","lzo_mchw.ch",s_init_match_00925504,0x7e);
  }
  *param_1 = 1;
  *(int **)(param_2 + 0xb4) = param_1;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  iVar1 = FUN_003850b0(param_2,param_3,param_4);
  if (iVar1 == 0) {
    *(uint *)(param_2 + 0x14) = param_5 & 1;
  }
  return;
}


