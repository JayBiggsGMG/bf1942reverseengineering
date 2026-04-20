/*
 * Program: BF1942_r.exe
 * Function: FUN_0092c776
 * Entry: 0092c776
 * Naming: address-based
 */


void FUN_0092c776(undefined4 param_1)

{
  HMODULE pHVar1;
  
  if (DAT_00d3dad0 == (FARPROC)0x0) {
    if (DAT_00d3dacc != (FARPROC)0x0) goto LAB_0092c7ff;
    pHVar1 = GetModuleHandleA("d3d8.dll");
    if (pHVar1 != (HMODULE)0x0) {
      pHVar1 = LoadLibraryA("d3d8.dll");
      if (pHVar1 != (HMODULE)0x0) {
        DAT_00d3dad0 = GetProcAddress(pHVar1,"DebugSetMute");
      }
    }
    pHVar1 = GetModuleHandleA("d3d8d.dll");
    if (pHVar1 != (HMODULE)0x0) {
      pHVar1 = LoadLibraryA("d3d8d.dll");
      if (pHVar1 != (HMODULE)0x0) {
        DAT_00d3dacc = GetProcAddress(pHVar1,"DebugSetMute");
      }
    }
    if (DAT_00d3dad0 != (FARPROC)0x0) goto LAB_0092c7eb;
  }
  else {
LAB_0092c7eb:
    (*DAT_00d3dad0)(param_1);
  }
  if (DAT_00d3dacc == (FARPROC)0x0) {
    return;
  }
LAB_0092c7ff:
                    /* WARNING: Could not recover jumptable at 0x0092c7ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00d3dacc)();
  return;
}


