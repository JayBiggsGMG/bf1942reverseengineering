/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BlendFuncEffect,dice::meme::Effect>::create
 * Entry: 008b4970
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BlendFuncEffect, dice::meme::Effect>::create() */

void dice::meme::ClassTemplate<dice::meme::BlendFuncEffect,dice::meme::Effect>::create(void)

{
  undefined4 *puVar1;
  ulong in_r4;
  
  puVar1 = Memory::operator_new((Memory *)0xc,in_r4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR__BlendFuncEffect_0092fa40;
    puVar1[1] = 7;
    puVar1[2] = 8;
  }
  return;
}


