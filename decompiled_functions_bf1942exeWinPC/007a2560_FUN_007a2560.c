// Function: FUN_007a2560
// Address: 007a2560


void __fastcall FUN_007a2560(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x3f800000;
  param_1[0xd] = 0;
  param_1 = param_1 + 7;
  iVar1 = 6;
  do {
    param_1[-6] = 0;
    *param_1 = 0;
    param_1 = param_1 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


