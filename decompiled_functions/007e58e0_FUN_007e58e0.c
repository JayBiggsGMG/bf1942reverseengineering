// Function: FUN_007e58e0
// Address: 007e58e0


void __fastcall FUN_007e58e0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_00941a58;
  param_1 = param_1 + 1;
  iVar1 = 4;
  do {
    *param_1 = 0x3f800000;
    param_1[1] = 0x3f800000;
    param_1[2] = 0x3f800000;
    param_1[3] = 0x3f800000;
    param_1 = param_1 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


