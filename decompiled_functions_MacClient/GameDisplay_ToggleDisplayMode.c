/*
 * Program: Battlefield 1942
 * Function: GameDisplay::ToggleDisplayMode
 * Entry: 00007528
 * Naming: semantic
 */


/* GameDisplay::ToggleDisplayMode() */

undefined8 GameDisplay::ToggleDisplayMode(void)

{
  undefined8 uVar1;
  
  if (mCurrent == 2) {
    uVar1 = SetDisplayMode(1);
  }
  else if (mCurrent == 1) {
    uVar1 = SetDisplayMode(2);
  }
  else {
    uVar1 = 0xffffffffffffffce;
  }
  return uVar1;
}


