/*
 * Program: Battlefield 1942
 * Function: dice::meme::ButtonEvent::buttonNextIndex
 * Entry: 00532f04
 * Naming: semantic
 */


/* dice::meme::ButtonEvent::buttonNextIndex(int) */

ulonglong dice::meme::ButtonEvent::buttonNextIndex(int param_1)

{
  uint uVar1;
  
  uVar1 = Button::buttonName(param_1);
  return (longlong)param_1 + 1U & (longlong)((int)(-uVar1 | uVar1) >> 0x1f);
}


