// Function: FUN_007d5310
// Address: 007d5310


undefined4 * __fastcall FUN_007d5310(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_007ec490();
  *param_1 = &PTR_FUN_0093cf98;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_00666270(0x1518,1);
  *(undefined1 *)(param_1 + 0x1c) = 1;
  param_1[0x1d] = 0;
  iVar1 = thunk_FUN_0045baf0(0x14);
  if (iVar1 != 0) {
    uVar2 = FUN_007e5810(0,0,0,0x3f800000);
    param_1[5] = uVar2;
    return param_1;
  }
  param_1[5] = 0;
  return param_1;
}


