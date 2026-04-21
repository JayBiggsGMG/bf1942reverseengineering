/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SingleLineSizeStyle,dice::meme::SizeStyle>::create
 * Entry: 008be90c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SingleLineSizeStyle, dice::meme::SizeStyle>::create() */

SizeStyle *
dice::meme::ClassTemplate<dice::meme::SingleLineSizeStyle,dice::meme::SizeStyle>::create(void)

{
  SizeStyle *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x18,in_r4);
  if (this != (SizeStyle *)0x0) {
    SizeStyle::SizeStyle(this,(char *)0x0,0,1.0);
    *(undefined ***)this = &PTR__SingleLineSizeStyle_00932980;
  }
  return this;
}


