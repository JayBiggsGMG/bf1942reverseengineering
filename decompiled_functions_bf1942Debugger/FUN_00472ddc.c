/*
 * Program: BF1942_r.exe
 * Function: FUN_00472ddc
 * Entry: 00472ddc
 * Naming: address-based
 */


void FUN_00472ddc(undefined1 param_1)

{
  undefined1 uVar1;
  int in_ECX;
  _OSVERSIONINFOA local_98;
  
  local_98.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_98);
  if (local_98.dwPlatformId == 1) {
    uVar1 = 0;
    if ((4 < local_98.dwMajorVersion) ||
       ((local_98.dwMajorVersion == 4 && (local_98.dwMinorVersion != 0)))) goto LAB_00472e13;
  }
  uVar1 = param_1;
LAB_00472e13:
  *(undefined1 *)(in_ECX + 0x2dd) = uVar1;
  return;
}


