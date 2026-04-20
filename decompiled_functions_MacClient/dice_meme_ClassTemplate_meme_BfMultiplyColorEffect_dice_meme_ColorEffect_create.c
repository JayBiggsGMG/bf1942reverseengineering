/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfMultiplyColorEffect,dice::meme::ColorEffect>::create
 * Entry: 008cb5d0
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfMultiplyColorEffect, dice::meme::ColorEffect>::create()
    */

BfMultiplyColorEffect *
dice::meme::ClassTemplate<dice::meme::BfMultiplyColorEffect,dice::meme::ColorEffect>::create(void)

{
  BfMultiplyColorEffect *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x24,in_r4);
  if (this != (BfMultiplyColorEffect *)0x0) {
    BfMultiplyColorEffect::BfMultiplyColorEffect
              (this,(Data *)0x0,(Data *)0x0,(Data *)0x0,(Data *)0x0);
  }
  return this;
}


