/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SinMoveEffect,dice::meme::MoveEffect>::create
 * Entry: 008b6154
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SinMoveEffect, dice::meme::MoveEffect>::create() */

void dice::meme::ClassTemplate<dice::meme::SinMoveEffect,dice::meme::MoveEffect>::create(void)

{
  undefined4 *puVar1;
  ulong in_r4;
  
  puVar1 = Memory::operator_new((Memory *)0xc,in_r4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR__Object_00933460;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = &PTR__SinMoveEffect_0092fd58;
  }
  return;
}


