/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SplitEffect,dice::meme::Effect>::create
 * Entry: 008b6768
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SplitEffect, dice::meme::Effect>::create() */

void dice::meme::ClassTemplate<dice::meme::SplitEffect,dice::meme::Effect>::create(void)

{
  undefined4 *puVar1;
  ulong in_r4;
  
  puVar1 = Memory::operator_new((Memory *)0xc,in_r4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR__SplitEffect_0092feb8;
    puVar1[1] = 0;
    puVar1[2] = 0;
  }
  return;
}


