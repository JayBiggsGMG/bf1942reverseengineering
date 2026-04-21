/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::MultiplyColorEffect,dice::meme::ColorEffect>::create
 * Entry: 008b57cc
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::MultiplyColorEffect, dice::meme::ColorEffect>::create() */

MultiplyColorEffect *
dice::meme::ClassTemplate<dice::meme::MultiplyColorEffect,dice::meme::ColorEffect>::create(void)

{
  MultiplyColorEffect *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (MultiplyColorEffect *)0x0) {
    MultiplyColorEffect::MultiplyColorEffect(this,1.0,1.0,1.0,1.0);
  }
  return this;
}


