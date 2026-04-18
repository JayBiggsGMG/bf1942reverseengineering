// Function: FUN_007cfbc0
// Address: 007cfbc0


void __fastcall FUN_007cfbc0(undefined4 *param_1)

{
  int iVar1;
  
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[2] = 7;
  param_1[3] = 8;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1 = param_1 + 0xc;
  iVar1 = 4;
  do {
    param_1[-2] = 0x3f800000;
    param_1[-1] = 0x3f800000;
    *param_1 = 0x3f800000;
    param_1[1] = 0x3f800000;
    param_1 = param_1 + 7;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


