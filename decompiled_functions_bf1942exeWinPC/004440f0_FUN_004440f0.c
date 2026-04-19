// Function: FUN_004440f0
// Address: 004440f0


void __thiscall FUN_004440f0(int param_1,undefined1 param_2)

{
  _OSVERSIONINFOA local_94;
  
  local_94.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_94);
  if (local_94.dwPlatformId != 1) {
    *(undefined1 *)(param_1 + 0x2dd) = param_2;
    return;
  }
  if (local_94.dwMajorVersion < 5) {
    if (local_94.dwMajorVersion != 4) {
      *(undefined1 *)(param_1 + 0x2dd) = param_2;
      return;
    }
    if (local_94.dwMinorVersion == 0) {
      *(undefined1 *)(param_1 + 0x2dd) = param_2;
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x2dd) = 0;
  return;
}


