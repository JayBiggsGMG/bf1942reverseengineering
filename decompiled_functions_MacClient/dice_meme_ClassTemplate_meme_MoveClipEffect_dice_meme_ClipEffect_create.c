/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::MoveClipEffect,dice::meme::ClipEffect>::create
 * Entry: 008b4ce4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::MoveClipEffect, dice::meme::ClipEffect>::create() */

void dice::meme::ClassTemplate<dice::meme::MoveClipEffect,dice::meme::ClipEffect>::create(void)

{
  undefined4 *puVar1;
  ulong in_r4;
  
  puVar1 = Memory::operator_new((Memory *)0x28,in_r4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR__ClipEffect_0092faf0;
    puVar1[3] = 0.0;
    puVar1[4] = 0.0;
    puVar1[5] = 0.0;
    puVar1[6] = 0.0;
    puVar1[7] = 0.0;
    *puVar1 = &PTR__MoveClipEffect_0092fa98;
    puVar1[8] = 0.0;
    puVar1[9] = 0.0;
  }
  return;
}


