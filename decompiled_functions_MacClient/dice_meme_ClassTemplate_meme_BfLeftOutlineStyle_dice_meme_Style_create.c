/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfLeftOutlineStyle,dice::meme::Style>::create
 * Entry: 008cf084
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfLeftOutlineStyle, dice::meme::Style>::create() */

BfLeftOutlineStyle *
dice::meme::ClassTemplate<dice::meme::BfLeftOutlineStyle,dice::meme::Style>::create(void)

{
  BfLeftOutlineStyle *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (BfLeftOutlineStyle *)0x0) {
    BfLeftOutlineStyle::BfLeftOutlineStyle(this,(char *)0x0,0);
  }
  return this;
}


