/*
 * Program: Battlefield 1942
 * Function: GameDisplay::AdaptMacWindowToFullScreen
 * Entry: 00008988
 * Naming: semantic
 */


/* GameDisplay::AdaptMacWindowToFullScreen(OpaqueWindowPtr*) */

void GameDisplay::AdaptMacWindowToFullScreen(OpaqueWindowPtr *param_1)

{
  char cVar1;
  undefined1 auStack_20 [8];
  Rect aRStack_18 [24];
  
  cVar1 = IsFullScreen();
  if (cVar1 != '\0') {
    _GetWindowBounds(param_1,0x21,auStack_20);
    cVar1 = GetGameScreenBounds(aRStack_18);
    if ((cVar1 != '\0') && (cVar1 = _EqualRect(auStack_20,aRStack_18), cVar1 == '\0')) {
      _SetWindowBounds(param_1,0x21,aRStack_18);
    }
  }
  return;
}


