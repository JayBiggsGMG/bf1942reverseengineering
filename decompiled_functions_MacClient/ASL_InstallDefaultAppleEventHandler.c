/*
 * Program: Battlefield 1942
 * Function: ASL::InstallDefaultAppleEventHandler
 * Entry: 0000561c
 * Naming: semantic
 */


/* ASL::InstallDefaultAppleEventHandler() */

void ASL::InstallDefaultAppleEventHandler(void)

{
  longlong lVar1;
  
  lVar1 = _NewAEEventHandlerUPP(DefaultAppleEventHandler);
  if (lVar1 != 0) {
    _AEInstallEventHandler(0x61657674,0x6f617070,lVar1,0x6f617070,0);
    _AEInstallEventHandler(0x61657674,0x71756974,lVar1,0x71756974,0);
  }
  return;
}


