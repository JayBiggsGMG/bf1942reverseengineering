/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::ScaleYStyle,dice::meme::Style>::create
 * Entry: 008be34c
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::ScaleYStyle, dice::meme::Style>::create() */

ScaleYStyle * dice::meme::ClassTemplate<dice::meme::ScaleYStyle,dice::meme::Style>::create(void)

{
  ScaleYStyle *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (ScaleYStyle *)0x0) {
    ScaleYStyle::ScaleYStyle(this,(char *)0x0,0);
  }
  return this;
}


