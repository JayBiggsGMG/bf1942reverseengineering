// Function: FUN_0080a83b
// Address: 0080a83b


void FUN_0080a83b(undefined4 param_1)

{
  HMODULE pHVar1;
  
  if (DAT_00a92828 == (FARPROC)0x0) {
    if (DAT_00a92824 != (FARPROC)0x0) goto LAB_0080a8c4;
    pHVar1 = GetModuleHandleA("d3d8.dll");
    if (pHVar1 != (HMODULE)0x0) {
      pHVar1 = LoadLibraryA("d3d8.dll");
      if (pHVar1 != (HMODULE)0x0) {
        DAT_00a92828 = GetProcAddress(pHVar1,"DebugSetMute");
      }
    }
    pHVar1 = GetModuleHandleA("d3d8d.dll");
    if (pHVar1 != (HMODULE)0x0) {
      pHVar1 = LoadLibraryA("d3d8d.dll");
      if (pHVar1 != (HMODULE)0x0) {
        DAT_00a92824 = GetProcAddress(pHVar1,"DebugSetMute");
      }
    }
    if (DAT_00a92828 != (FARPROC)0x0) goto LAB_0080a8b0;
  }
  else {
LAB_0080a8b0:
    (*DAT_00a92828)(param_1);
  }
  if (DAT_00a92824 == (FARPROC)0x0) {
    return;
  }
LAB_0080a8c4:
                    /* WARNING: Could not recover jumptable at 0x0080a8c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00a92824)();
  return;
}


