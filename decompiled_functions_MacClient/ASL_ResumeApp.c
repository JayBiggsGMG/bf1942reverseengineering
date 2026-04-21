/*
 * Program: Battlefield 1942
 * Function: ASL::ResumeApp
 * Entry: 00005f70
 * Naming: semantic
 */


/* ASL::ResumeApp() */

void ASL::ResumeApp(void)

{
  int iVar1;
  
  mAppSuspended = 0;
  iVar1 = HWND_Mac::GetMainHWND();
  if (iVar1 != 0) {
    _SendMessageA(iVar1,0x1c,1,0);
  }
  return;
}


