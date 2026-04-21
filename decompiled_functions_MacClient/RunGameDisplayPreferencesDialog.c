/*
 * Program: Battlefield 1942
 * Function: RunGameDisplayPreferencesDialog
 * Entry: 0000db68
 * Naming: semantic
 */


/* RunGameDisplayPreferencesDialog(GameDisplay::GameDisplayInfo*, OpaqueWindowPtr*) */

uint RunGameDisplayPreferencesDialog(GameDisplayInfo *param_1,OpaqueWindowPtr *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)_GetWRefCon(param_2);
  _ShowWindow(param_2);
  _RunAppModalLoopForWindow(param_2);
  _DisposeWindow(param_2);
  DInputMacMouse_CaptureCursor();
  DInputMacMouse_CaptureMouseClicks();
  GameDisplay::ResumeGameDisplay();
  _ShowCursor_Win32(0);
  if (*(char *)((int)puVar1 + 0x19) != '\0') {
    *(undefined4 *)param_1 = *puVar1;
    *(short *)(param_1 + 8) = (short)puVar1[2];
    *(short *)(param_1 + 10) = (short)puVar1[3];
    *(short *)(param_1 + 0xc) = (short)puVar1[4];
    *(undefined4 *)(param_1 + 0x10) = puVar1[5];
    *(undefined4 *)(param_1 + 4) = puVar1[1];
  }
  return ~((int)(-(uint)*(byte *)((int)puVar1 + 0x19) | (uint)*(byte *)((int)puVar1 + 0x19)) >> 0x1f
          ) & 0xffffff80;
}


