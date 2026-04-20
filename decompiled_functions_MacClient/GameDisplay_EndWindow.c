/*
 * Program: Battlefield 1942
 * Function: GameDisplay::EndWindow
 * Entry: 00007f3c
 * Naming: semantic
 */


/* GameDisplay::EndWindow() */

undefined8 GameDisplay::EndWindow(void)

{
  undefined8 uVar1;
  
  if (mCurrent == 2) {
    UpdateWindowLoc();
    mCurrent = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffffffffffce;
  }
  return uVar1;
}


