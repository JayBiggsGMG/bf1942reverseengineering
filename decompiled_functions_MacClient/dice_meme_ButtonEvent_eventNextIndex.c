/*
 * Program: Battlefield 1942
 * Function: dice::meme::ButtonEvent::eventNextIndex
 * Entry: 00532eac
 * Naming: semantic
 */


/* dice::meme::ButtonEvent::eventNextIndex(int) */

undefined8 dice::meme::ButtonEvent::eventNextIndex(int param_1)

{
  undefined8 uVar1;
  
  if (param_1 == 1) {
    uVar1 = 2;
  }
  else {
    if (param_1 < 1) {
      if (-1 < param_1) {
        return 1;
      }
    }
    else if (param_1 < 3) {
      return 3;
    }
    uVar1 = 0;
  }
  return uVar1;
}


