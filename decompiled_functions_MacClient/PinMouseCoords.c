/*
 * Program: Battlefield 1942
 * Function: PinMouseCoords
 * Entry: 0000a2c4
 * Naming: semantic
 */


/* PinMouseCoords(Point*) */

void PinMouseCoords(Point *param_1)

{
  char cVar2;
  undefined4 uVar1;
  undefined1 auStack_20 [32];
  
  if (ASL::mPinMouseLogical != '\0') {
    if (ASL::mMainPort != 0) {
      _GetPortBounds(ASL::mMainPort,auStack_20);
      cVar2 = _PtInRect(*(undefined4 *)param_1,auStack_20);
      if (cVar2 == '\0') {
        uVar1 = _PinRect(auStack_20,*(undefined4 *)param_1);
        *(undefined4 *)param_1 = uVar1;
      }
    }
  }
  return;
}


