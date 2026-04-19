// Function: FUN_005f64e0
// Address: 005f64e0


undefined4 * __fastcall FUN_005f64e0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_LAB_00912ca4;
  param_1[1] = 1;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[6] = iVar1;
  param_1[7] = 0;
  iVar1 = FUN_0045baf0(0x58);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[9] = iVar1;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  FUN_005f4030();
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined1 *)((int)param_1 + 0x61) = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  return param_1;
}


