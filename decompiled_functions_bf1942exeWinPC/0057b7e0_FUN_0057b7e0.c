// Function: FUN_0057b7e0
// Address: 0057b7e0


undefined4 * __fastcall FUN_0057b7e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_4;
  
  *param_1 = &PTR_LAB_008fde10;
  param_1[1] = 1;
  param_1[2] = 0;
  uStack_4 = param_1;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[4] = iVar1;
  param_1[5] = 0;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[7] = iVar1;
  param_1[8] = 0;
  FUN_0061cc80((int)&uStack_4 + 2,0xbc3);
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 2);
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  return param_1;
}


