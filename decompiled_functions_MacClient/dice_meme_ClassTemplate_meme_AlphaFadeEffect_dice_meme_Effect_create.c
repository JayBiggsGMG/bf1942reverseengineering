/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::AlphaFadeEffect,dice::meme::Effect>::create
 * Entry: 008b5a0c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::AlphaFadeEffect, dice::meme::Effect>::create() */

void dice::meme::ClassTemplate<dice::meme::AlphaFadeEffect,dice::meme::Effect>::create(void)

{
  undefined4 *puVar1;
  ulong in_r4;
  
  puVar1 = Memory::operator_new((Memory *)0x4,in_r4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR__Object_00933460;
    *puVar1 = &PTR__AlphaFadeEffect_0092fbf8;
  }
  return;
}


