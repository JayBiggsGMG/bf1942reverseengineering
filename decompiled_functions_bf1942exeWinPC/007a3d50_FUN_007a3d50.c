// Function: FUN_007a3d50
// Address: 007a3d50


undefined4 * __fastcall FUN_007a3d50(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_4;
  
  *param_1 = &PTR_FUN_00939cd8;
  uStack_4 = param_1;
  FUN_0078ec90((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_0078ec90((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[8] = iVar1;
  param_1[9] = 0;
  param_1[10] = 3;
  return param_1;
}


