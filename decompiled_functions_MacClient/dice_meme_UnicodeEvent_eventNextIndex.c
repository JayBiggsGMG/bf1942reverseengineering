/*
 * Program: Battlefield 1942
 * Function: dice::meme::UnicodeEvent::eventNextIndex
 * Entry: 005338ec
 * Naming: semantic
 */


/* dice::meme::UnicodeEvent::eventNextIndex(int) */

undefined8 dice::meme::UnicodeEvent::eventNextIndex(int param_1)

{
  undefined8 uVar1;
  
  if (param_1 == 4) {
    uVar1 = 5;
  }
  else {
    if (param_1 < 4) {
      if (param_1 == 0) {
        return 4;
      }
    }
    else if (param_1 < 6) {
      return 6;
    }
    uVar1 = 0;
  }
  return uVar1;
}


