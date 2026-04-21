/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::CenterAlignedStyle,dice::meme::Style>::create
 * Entry: 008bdca4
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::CenterAlignedStyle, dice::meme::Style>::create() */

CenterAlignedStyle *
dice::meme::ClassTemplate<dice::meme::CenterAlignedStyle,dice::meme::Style>::create(void)

{
  CenterAlignedStyle *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (CenterAlignedStyle *)0x0) {
    CenterAlignedStyle::CenterAlignedStyle(this,(char *)0x0,0);
  }
  return this;
}


