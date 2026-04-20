/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SizeStyle,dice::meme::Style>::create
 * Entry: 008bea48
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SizeStyle, dice::meme::Style>::create() */

SizeStyle * dice::meme::ClassTemplate<dice::meme::SizeStyle,dice::meme::Style>::create(void)

{
  SizeStyle *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x18,in_r4);
  if (this != (SizeStyle *)0x0) {
    SizeStyle::SizeStyle(this,(char *)0x0,0,1.0);
  }
  return this;
}


