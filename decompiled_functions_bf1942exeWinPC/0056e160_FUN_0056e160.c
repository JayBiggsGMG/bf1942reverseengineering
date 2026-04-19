// Function: FUN_0056e160
// Address: 0056e160


undefined4 * __fastcall FUN_0056e160(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_4;
  
  *param_1 = &PTR_LAB_008fc3c8;
  param_1[1] = 1;
  uStack_4 = param_1;
  FUN_007bc620((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[8] = 0;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[10] = iVar1;
  param_1[0xb] = 0;
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_0061cc80((int)&uStack_4 + 3,0xbc3);
  param_1[0x12] = 0;
  return param_1;
}


