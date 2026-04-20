/*
 * Program: Battlefield 1942
 * Function: GetActiveHWND
 * Entry: 0000a24c
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* GetActiveHWND() */

longlong GetActiveHWND(void)

{
  ulonglong uVar1;
  longlong lVar2;
  char cVar3;
  
  uVar1 = _FrontWindow();
  while( true ) {
    if ((uVar1 & 0xffffffff) == 0) {
      return 0;
    }
    lVar2 = GetHWNDFromWindowRef((OpaqueWindowPtr *)uVar1);
    if ((lVar2 != 0) && (cVar3 = _IsWindowVisible(uVar1), cVar3 != '\0')) break;
    uVar1 = _GetNextWindow(uVar1);
  }
  return lVar2;
}


