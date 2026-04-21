// Function: FUN_0079d6c0
// Address: 0079d6c0


undefined4 * __fastcall FUN_0079d6c0(undefined4 *param_1)

{
  int iVar1;
  
  FUN_0073bea0();
  FUN_0073bf00();
  *param_1 = &PTR_FUN_00939850;
  param_1[1] = &PTR_LAB_00939778;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0x41200000;
  param_1[0x10] = 0;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0x12] = iVar1;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0xf;
  return param_1;
}


