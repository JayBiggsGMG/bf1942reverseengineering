/*
 * Program: Battlefield 1942
 * Function: ASL::SuspendApp
 * Entry: 00005f24
 * Naming: semantic
 */


/* ASL::SuspendApp() */

void ASL::SuspendApp(void)

{
  int iVar1;
  
  mAppSuspended = 1;
  iVar1 = HWND_Mac::GetMainHWND();
  if (iVar1 != 0) {
    _SendMessageA(iVar1,0x1c,0,0);
  }
  return;
}


