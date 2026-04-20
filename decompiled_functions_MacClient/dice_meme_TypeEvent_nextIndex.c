/*
 * Program: Battlefield 1942
 * Function: dice::meme::TypeEvent::nextIndex
 * Entry: 00533668
 * Naming: semantic
 */


/* dice::meme::TypeEvent::nextIndex(int) */

ulonglong dice::meme::TypeEvent::nextIndex(int param_1)

{
  uint uVar1;
  
  uVar1 = Event::name(param_1);
  return (longlong)param_1 + 1U & (longlong)((int)(-uVar1 | uVar1) >> 0x1f);
}


