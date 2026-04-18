// Function: FUN_0066f7f0
// Address: 0066f7f0


void FUN_0066f7f0(UINT param_1,LPWORD param_2)

{
  BOOL BVar1;
  UINT uVirtKey;
  
  if ((DAT_00a5a7cc & 1) == 0) {
    DAT_00a5a7cc = DAT_00a5a7cc | 1;
    DAT_00a5a7c8 = GetKeyboardLayout(0);
  }
  BVar1 = GetKeyboardState(&DAT_00a5a6c8);
  if (BVar1 == 0) {
    return;
  }
  uVirtKey = MapVirtualKeyExA(param_1,1,DAT_00a5a7c8);
  ToAsciiEx(uVirtKey,param_1,&DAT_00a5a6c8,param_2,0,DAT_00a5a7c8);
  return;
}


