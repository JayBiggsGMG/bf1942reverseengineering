/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ColorEffect,dice::meme::Effect>::create
 * Entry: 008b58fc
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ColorEffect, dice::meme::Effect>::create() */

ColorEffect * dice::meme::ClassTemplate<dice::meme::ColorEffect,dice::meme::Effect>::create(void)

{
  ColorEffect *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (ColorEffect *)0x0) {
    ColorEffect::ColorEffect(this,1.0,1.0,1.0,1.0);
  }
  return this;
}


