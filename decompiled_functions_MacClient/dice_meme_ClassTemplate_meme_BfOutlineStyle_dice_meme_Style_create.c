/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassTemplate<dice::meme::BfOutlineStyle,dice::meme::Style>::create
 * Entry: 008cf198
 * Naming: semantic
 */


/* dice::meme::ClassTemplate<dice::meme::BfOutlineStyle, dice::meme::Style>::create() */

BfOutlineStyle *
dice::meme::ClassTemplate<dice::meme::BfOutlineStyle,dice::meme::Style>::create(void)

{
  BfOutlineStyle *this;
  ulong in_r4;
  
  this = Memory::operator_new((Memory *)0x14,in_r4);
  if (this != (BfOutlineStyle *)0x0) {
    BfOutlineStyle::BfOutlineStyle(this,(char *)0x0,0);
  }
  return this;
}


