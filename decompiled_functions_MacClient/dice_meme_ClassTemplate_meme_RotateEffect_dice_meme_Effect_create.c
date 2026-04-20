/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::RotateEffect,dice::meme::Effect>::create
 * Entry: 008b6530
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::RotateEffect, dice::meme::Effect>::create() */

RotateEffect * dice::meme::ClassTemplate<dice::meme::RotateEffect,dice::meme::Effect>::create(void)

{
  RotateEffect *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0xc,in_r4);
  if (this != (RotateEffect *)0x0) {
    RotateEffect::RotateEffect(this,(Data *)0x0,(Data *)0x0);
  }
  return this;
}


