/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00472ddc
 * Entry: 00407be9
 * Naming: address-based
 */


void thunk_FUN_00472ddc(undefined1 param_1)

{
  undefined1 uVar1;
  int in_ECX;
  _OSVERSIONINFOA _Stack_98;
  
  _Stack_98.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&_Stack_98);
  if (_Stack_98.dwPlatformId == 1) {
    uVar1 = 0;
    if ((4 < _Stack_98.dwMajorVersion) ||
       ((_Stack_98.dwMajorVersion == 4 && (_Stack_98.dwMinorVersion != 0)))) goto LAB_00472e13;
  }
  uVar1 = param_1;
LAB_00472e13:
  *(undefined1 *)(in_ECX + 0x2dd) = uVar1;
  return;
}


