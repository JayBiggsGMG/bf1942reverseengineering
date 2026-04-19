// Function: FUN_00649440
// Address: 00649440


undefined4 * __fastcall FUN_00649440(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_4;
  
  *param_1 = &PTR_LAB_00918098;
  param_1[1] = 1;
  uStack_4 = param_1;
  FUN_006530c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[6] = 0;
  param_1[7] = 0;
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
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x10] = 2;
  *(undefined1 *)((int)param_1 + 0x4a) = 0;
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x4b) = 0xff;
  return param_1;
}


