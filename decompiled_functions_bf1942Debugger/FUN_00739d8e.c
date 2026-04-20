/*
 * Program: BF1942_r.exe
 * Function: FUN_00739d8e
 * Entry: 00739d8e
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00739d8e(UINT param_1,LPWORD param_2)

{
  BOOL BVar1;
  UINT uVirtKey;
  
  if ((_DAT_00d05a0c & 1) == 0) {
    _DAT_00d05a0c = _DAT_00d05a0c | 1;
    DAT_00d05a08 = GetKeyboardLayout(0);
  }
  BVar1 = GetKeyboardState(&DAT_00d05908);
  if (BVar1 != 0) {
    uVirtKey = MapVirtualKeyExA(param_1,1,DAT_00d05a08);
    ToAsciiEx(uVirtKey,param_1,&DAT_00d05908,param_2,0,DAT_00d05a08);
  }
  return;
}


