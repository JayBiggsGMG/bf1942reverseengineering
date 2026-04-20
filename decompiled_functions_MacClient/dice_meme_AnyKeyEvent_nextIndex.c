/*
 * Program: Battlefield 1942
 * Function: dice::meme::AnyKeyEvent::nextIndex
 * Entry: 00532b98
 * Naming: semantic
 */


/* dice::meme::AnyKeyEvent::nextIndex(int) */

undefined8 dice::meme::AnyKeyEvent::nextIndex(int param_1)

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


