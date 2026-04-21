/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfStyle,dice::meme::Style>::create
 * Entry: 008cf4d4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfStyle, dice::meme::Style>::create() */

BfStyle * dice::meme::ClassTemplate<dice::meme::BfStyle,dice::meme::Style>::create(void)

{
  BfStyle *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (BfStyle *)0x0) {
    BfStyle::BfStyle(this,(char *)0x0,0);
  }
  return this;
}


