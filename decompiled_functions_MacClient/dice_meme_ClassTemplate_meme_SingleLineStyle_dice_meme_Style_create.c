/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::SingleLineStyle,dice::meme::Style>::create
 * Entry: 008bed38
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::SingleLineStyle, dice::meme::Style>::create() */

SingleLineStyle *
dice::meme::ClassTemplate<dice::meme::SingleLineStyle,dice::meme::Style>::create(void)

{
  SingleLineStyle *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (SingleLineStyle *)0x0) {
    SingleLineStyle::SingleLineStyle(this,(char *)0x0,0);
  }
  return this;
}


