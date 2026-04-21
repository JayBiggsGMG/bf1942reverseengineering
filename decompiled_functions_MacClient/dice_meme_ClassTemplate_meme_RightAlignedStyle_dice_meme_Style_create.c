/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::RightAlignedStyle,dice::meme::Style>::create
 * Entry: 008bdedc
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::RightAlignedStyle, dice::meme::Style>::create() */

RightAlignedStyle *
dice::meme::ClassTemplate<dice::meme::RightAlignedStyle,dice::meme::Style>::create(void)

{
  RightAlignedStyle *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (RightAlignedStyle *)0x0) {
    RightAlignedStyle::RightAlignedStyle(this,(char *)0x0,0);
  }
  return this;
}


